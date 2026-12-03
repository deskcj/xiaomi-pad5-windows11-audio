#include <windows.h>
#include <stdio.h>
#include <string.h>
#include "QualcommPpOwnedReply.h"

static void word(unsigned char *p, uint32_t x)
{
    p[0]=(unsigned char)x; p[1]=(unsigned char)(x>>8);
    p[2]=(unsigned char)(x>>16); p[3]=(unsigned char)(x>>24);
}
static void half(unsigned char *p, uint16_t x)
{
    p[0]=(unsigned char)x; p[1]=(unsigned char)(x>>8);
}
static NabuQcomAprReplyKey key={0x12345678,0x0407,1,0x0503,2};
static NabuQcomPpParameter parameter={0x11111111,3,0x22222222};
static void envelope(unsigned char *p, unsigned int bytes)
{
    memset(p,0,bytes);half(p,0x150);half(p+2,(uint16_t)bytes);
    half(p+4,key.Source);half(p+6,key.SourcePort);
    half(p+8,key.Destination);half(p+10,key.DestinationPort);
    word(p+12,key.Token);word(p+16,0x1035f);
}
static void body(unsigned char *p, unsigned int bytes)
{
    word(p,parameter.Module);word(p+4,parameter.Instance);
    word(p+8,parameter.Parameter);word(p+12,bytes);
    if(bytes)memcpy(p+16,"ABCD",bytes);
}
static unsigned int checks=0;
#define CHECK(x) do { if(!(x)) {printf("{\"Passed\":false,\"Line\":%d}\n",__LINE__);return 1;} ++checks; } while(0)
int main(void)
{
    unsigned char packet[64],output[16],marker[16];size_t written=99;
    unsigned char *mapping=(unsigned char*)VirtualAlloc(NULL,4096,MEM_RESERVE|MEM_COMMIT,PAGE_READWRITE);
    void *unreadable=VirtualAlloc(NULL,4096,MEM_RESERVE|MEM_COMMIT,PAGE_NOACCESS);
    CHECK(mapping && unreadable);
    memset(output,0x5a,sizeof(output));memcpy(marker,output,sizeof(output));
    envelope(packet,44);body(packet+24,4);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetInBand,
        packet,44,NULL,0,output,sizeof(output),&written)==0 && written==4);
    memset(packet,0,sizeof(packet));
    CHECK(memcmp(output,"ABCD",4)==0);
    envelope(packet,24);body(mapping,4);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetOutOfBand,
        packet,24,mapping,20,output,sizeof(output),&written)==0 && written==4);
    CHECK(VirtualFree(mapping,0,MEM_RELEASE));mapping=NULL;
    CHECK(memcmp(output,"ABCD",4)==0);
    envelope(packet,44);body(packet+24,4);memcpy(output,marker,sizeof(output));written=99;
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetInBand,
        packet,44,NULL,0,output,3,&written)==NabuQcomOwnedReplyShortBuffer && written==99 && !memcmp(output,marker,sizeof(output)));
    envelope(packet,24);word(packet+12,key.Token+1);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetOutOfBand,
        packet,24,unreadable,20,output,sizeof(output),&written)==NabuQcomOwnedReplyRejected && written==99 && !memcmp(output,marker,sizeof(output)));
    word(packet+12,key.Token);word(packet+20,1);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetOutOfBand,
        packet,24,unreadable,20,output,sizeof(output),&written)==NabuQcomOwnedReplyRejected && written==99);
    envelope(packet,28);word(packet+16,0x110e8);word(packet+20,0x1035e);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetOutOfBand,
        packet,28,unreadable,20,output,sizeof(output),&written)==NabuQcomOwnedReplyRejected && written==99);
    envelope(packet,44);body(packet+24,4);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,20,NabuQcomAdmGetInBand,
        packet,44,NULL,0,packet+41,4,&written)==0 && !memcmp(packet+41,"ABCD",4));
    envelope(packet,40);body(packet+24,0);written=99;
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,16,NabuQcomAdmGetInBand,
        packet,40,NULL,0,NULL,0,&written)==0 && written==0);
    CHECK(NabuQcomCopyAdmGetReply(&key,&parameter,16,NabuQcomAdmGetInBand,
        packet,40,NULL,0,unreadable,0,NULL)==NabuQcomOwnedReplyInvalidArgument);
    CHECK(VirtualFree(unreadable,0,MEM_RELEASE));
    printf("{\"Passed\":true,\"Checks\":%u,\"BorrowedPacketRetained\":false,\"MappingReleasedBeforeConsumer\":true,\"LiveDspRequests\":0,\"PcmFrames\":0}\n",checks);
    return 0;
}
