// Original import-free 1320-byte harmonic generator; owned user-mode mappings.
// No device handles, Qualcomm requests, new gain/profile, or process-wide policy.
#include <windows.h>
#include <intrin.h>
#include <arm64intr.h>
#include <unicorn/unicorn.h>
#include <unicorn/arm64.h>
#include <stdint.h>
#include "FingerprintHarmonic84.h"
namespace {
constexpr UINT_PTR entry=UINT_PTR(0x101323a0),heapBegin=UINT_PTR(0x40000000),heapEnd=UINT_PTR(0x41000000);
constexpr UINT_PTR stackBegin=UINT_PTR(0x30000000),stackEnd=UINT_PTR(0x30081000);
struct Hook {
    decltype(&uc_reg_read_batch) readBatch;decltype(&uc_reg_write) write;
    decltype(&uc_hook_del) remove;decltype(&uc_emu_stop) stop;
    uc_engine *guest;uc_hook handle;DWORD thread,error,nativeError;
    uint64_t calls,refused,firstRefused[7],lastRefusal,ticks,frequency,maxScratch;
};
bool mapping(UINT_PTR base,SIZE_T bytes,DWORD protection) {
    MEMORY_BASIC_INFORMATION info={};
    return VirtualQuery(reinterpret_cast<void *>(base),&info,sizeof(info)) && info.State==MEM_COMMIT && info.Protect==protection &&
        bytes<=info.RegionSize-(base-reinterpret_cast<UINT_PTR>(info.BaseAddress));
}
bool span(uint64_t address,SIZE_T bytes,bool writable=false,SIZE_T alignment=8) {
    if(address%alignment)return false;
    if(address>=UINT_PTR(0x10000000) && address<IMAGE_END76) {
        if(bytes>IMAGE_END76-address)return false;
        return !writable || (address>=IMAGE_RW_BEGIN76 && address<IMAGE_RW_END76 && bytes<=IMAGE_RW_END76-address);
    }
    UINT_PTR begin=address>=heapBegin && address<heapEnd?heapBegin:stackBegin;
    UINT_PTR end=begin==heapBegin?heapEnd:stackEnd;
    return address>=begin && address<end && bytes<=end-address;
}
uint64_t pointer_at(uint64_t address){return *reinterpret_cast<const uint64_t *>(UINT_PTR(address));}
UINT_PTR align_up(UINT_PTR value,UINT_PTR width){return (value+width-1)&~(width-1);}
// Every nested pointer is read only after its containing span was validated.
// Scope is the actual two-channel/six-band graph; other shapes stay emulated.
DWORD validate(const uint64_t *args,SIZE_T *scratchBytes) {
    if(uint32_t(args[2])!=2 || uint32_t(args[3])<1 || uint32_t(args[3])>4)return 1;
    if(!span(args[0],32) || !span(args[1],0xb4,false,4) || !span(args[4],16))return 2;
    if(*reinterpret_cast<const uint32_t *>(UINT_PTR(args[1]+0xb0))!=6)return 3;
    uint64_t gains=pointer_at(args[0]+24);if(!span(gains,16))return 4;
    for(unsigned channel=0;channel<2;++channel)if(!span(pointer_at(gains+channel*8),24,false,4))return 5;
    for(unsigned side=0;side<2;++side) {
        uint64_t object=pointer_at(args[4]+side*8);if(!span(object,16))return 6;
        uint64_t table=pointer_at(object+8);if(!span(table,96))return 7;
        for(unsigned band=0;band<12;++band)if(!span(pointer_at(table+band*8),128,true,16))return 8;
    }
    *scratchBytes=2*12*128;return 0;
}
DWORD invoke(const uint64_t *args,uint64_t fpcr) {
    using Function=void (*)(void *,void *,uint32_t,uint32_t,void *,void *,void *);
    uint64_t oldFpcr=_ReadStatusReg(ARM64_FPCR),oldFpsr=_ReadStatusReg(ARM64_FPSR);DWORD result=0;
    __try {
        _WriteStatusReg(ARM64_FPCR,fpcr);_WriteStatusReg(ARM64_FPSR,0);
        reinterpret_cast<Function>(entry)(reinterpret_cast<void *>(args[0]),reinterpret_cast<void *>(args[1]),uint32_t(args[2]),uint32_t(args[3]),
            reinterpret_cast<void *>(args[4]),reinterpret_cast<void *>(args[5]),reinterpret_cast<void *>(args[6]));
    } __except(EXCEPTION_EXECUTE_HANDLER) {result=GetExceptionCode();}
    _WriteStatusReg(ARM64_FPCR,oldFpcr);_WriteStatusReg(ARM64_FPSR,oldFpsr);return result;
}
void harmonic_hook(uc_engine *guest,uint64_t address,uint32_t bytes,void *pointer) {
    auto *ctx=static_cast<Hook *>(pointer);
    if(GetCurrentThreadId()!=ctx->thread || address!=entry || bytes!=4){ctx->error=UC_ERR_ARG;ctx->stop(guest);return;}
    int regs[]={UC_ARM64_REG_X0,UC_ARM64_REG_X1,UC_ARM64_REG_X2,UC_ARM64_REG_X3,UC_ARM64_REG_X4,UC_ARM64_REG_X5,UC_ARM64_REG_X6,UC_ARM64_REG_X30,UC_ARM64_REG_FPCR};
    uint64_t args[7]={},lr=0,fpcr=0;void *values[]={&args[0],&args[1],&args[2],&args[3],&args[4],&args[5],&args[6],&lr,&fpcr};
    if((ctx->error=ctx->readBatch(guest,regs,values,9))!=UC_ERR_OK){ctx->stop(guest);return;}
    SIZE_T scratch=0;ctx->lastRefusal=validate(args,&scratch);
    if(ctx->lastRefusal){if(!ctx->refused)for(UINT i=0;i<7;++i)ctx->firstRefused[i]=args[i];++ctx->refused;return;}
    if(scratch>ctx->maxScratch)ctx->maxScratch=scratch;
    LARGE_INTEGER began,ended;QueryPerformanceCounter(&began);
    ctx->nativeError=invoke(args,fpcr);QueryPerformanceCounter(&ended);ctx->ticks+=uint64_t(ended.QuadPart-began.QuadPart);++ctx->calls;
    if(ctx->nativeError){ctx->error=UC_ERR_EXCEPTION;ctx->stop(guest);return;}
    ctx->error=ctx->write(guest,UC_ARM64_REG_PC,&lr);if(ctx->error)ctx->stop(guest);
}
bool fingerprint(UINT_PTR address,SIZE_T bytes,uint64_t expected) {
    uint64_t value=UINT64_C(14695981039346656037);
    for(SIZE_T i=0;i<bytes;++i){value^=reinterpret_cast<const BYTE *>(address)[i];value*=UINT64_C(1099511628211);}return value==expected;
}
}
extern "C" __declspec(dllexport) SIZE_T HarmonicHookSize(){return sizeof(Hook);}
extern "C" __declspec(dllexport) int HarmonicAttach(HMODULE module,uc_engine *guest,void *pointer) {
    if(!module || !guest || !pointer || !mapping(heapBegin,heapEnd-heapBegin,PAGE_READWRITE) || !mapping(stackBegin,stackEnd-stackBegin,PAGE_READWRITE) ||
        !mapping(entry,1320,PAGE_EXECUTE_READ) || !mapping(IMAGE_RW_BEGIN76,IMAGE_RW_END76-IMAGE_RW_BEGIN76,PAGE_READWRITE) ||
        !mapping(UINT_PTR(0x10000000),4096,PAGE_READONLY))return UC_ERR_ARG;
    for(UINT_PTR page=UINT_PTR(0x10000000);page<IMAGE_END76;) {
        MEMORY_BASIC_INFORMATION info={};
        if(!VirtualQuery(reinterpret_cast<void *>(page),&info,sizeof(info)) || info.State!=MEM_COMMIT || info.AllocationBase!=reinterpret_cast<void *>(UINT_PTR(0x10000000)) ||
            (info.Protect!=PAGE_READONLY && info.Protect!=PAGE_EXECUTE_READ && info.Protect!=PAGE_READWRITE))return UC_ERR_ARG;
        UINT_PTR end=reinterpret_cast<UINT_PTR>(info.BaseAddress)+info.RegionSize;if(end<=page)return UC_ERR_ARG;page=end;
    }
    if(!fingerprint(entry,1320,HARMONIC_CODE_FNV84))return UC_ERR_ARG;
    auto *ctx=static_cast<Hook *>(pointer);*ctx={};
    auto add=reinterpret_cast<decltype(&uc_hook_add)>(GetProcAddress(module,"uc_hook_add"));
    ctx->readBatch=reinterpret_cast<decltype(ctx->readBatch)>(GetProcAddress(module,"uc_reg_read_batch"));ctx->write=reinterpret_cast<decltype(ctx->write)>(GetProcAddress(module,"uc_reg_write"));
    ctx->remove=reinterpret_cast<decltype(ctx->remove)>(GetProcAddress(module,"uc_hook_del"));ctx->stop=reinterpret_cast<decltype(ctx->stop)>(GetProcAddress(module,"uc_emu_stop"));
    if(!add || !ctx->readBatch || !ctx->write || !ctx->remove || !ctx->stop)return UC_ERR_VERSION;
    ctx->thread=GetCurrentThreadId();ctx->guest=guest;LARGE_INTEGER frequency;QueryPerformanceFrequency(&frequency);ctx->frequency=uint64_t(frequency.QuadPart);
    return add(guest,&ctx->handle,UC_HOOK_CODE,reinterpret_cast<void *>(harmonic_hook),ctx,entry,entry);
}
extern "C" __declspec(dllexport) int HarmonicDetach(void *pointer) {
    auto *ctx=static_cast<Hook *>(pointer);if(!ctx || !ctx->handle || GetCurrentThreadId()!=ctx->thread)return UC_ERR_ARG;
    int result=ctx->remove(ctx->guest,ctx->handle);if(!result)ctx->handle=0;return result;
}
extern "C" __declspec(dllexport) uint64_t HarmonicMetric(void *pointer,UINT field) {
    auto *ctx=static_cast<Hook *>(pointer);if(!ctx || GetCurrentThreadId()!=ctx->thread)return UINT64_MAX;
    if(field>=16 && field<23)return ctx->firstRefused[field-16];
    switch(field){case 0:return ctx->calls;case 1:return ctx->refused;case 2:return ctx->error;case 3:return ctx->nativeError;case 4:return ctx->lastRefusal;
        case 5:return ctx->ticks;case 6:return ctx->frequency;case 7:return ctx->maxScratch;default:return 0;}
}
extern "C" __declspec(dllexport) DWORD HarmonicCheck(void *pointer,const uint64_t *args) {
    auto *ctx=static_cast<Hook *>(pointer);if(!ctx || !ctx->handle || GetCurrentThreadId()!=ctx->thread || !args)return ERROR_INVALID_HANDLE;
    SIZE_T scratch=0;return validate(args,&scratch);
}
