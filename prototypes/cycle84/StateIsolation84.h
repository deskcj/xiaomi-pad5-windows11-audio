#pragma once
#include <windows.h>
#include <array>
#include <stdint.h>
struct Context84 {
    DWORD pid=0,generation=0;uint64_t cookie=0,nextFrame=0,lastSequence=0;
    std::array<std::array<float,16>,2> state{};
};
struct OwnerStates84 {
    std::array<Context84,16> contexts{};
    Context84* Get(DWORD pid,uint64_t cookie,DWORD generation,uint64_t first,uint64_t sequence,bool& reset){
        if(!pid || !cookie || !sequence)return nullptr;
        Context84* chosen=nullptr;
        for(auto& c:contexts)if(c.pid==pid && c.cookie==cookie){chosen=&c;break;}
        if(!chosen)for(auto& c:contexts)if(!c.pid){chosen=&c;break;}
        if(!chosen){for(auto& c:contexts){HANDLE p=OpenProcess(SYNCHRONIZE,FALSE,c.pid);bool dead=p?WaitForSingleObject(p,0)==WAIT_OBJECT_0:GetLastError()==ERROR_INVALID_PARAMETER;if(p)CloseHandle(p);if(dead){c={};chosen=&c;break;}}}
        if(!chosen)return nullptr;
        auto& c=*chosen;
        if(c.pid && (generation<c.generation || (generation==c.generation && (first<c.nextFrame || sequence<=c.lastSequence))))return nullptr;
        reset=!c.pid || generation!=c.generation || first!=c.nextFrame;
        if(reset){c.state={};c.pid=pid;c.cookie=cookie;c.generation=generation;c.nextFrame=first;}
        return &c;
    }
};
