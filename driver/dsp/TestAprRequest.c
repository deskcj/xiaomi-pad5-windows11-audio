/* Pure framing regression. No Windows device, DSP, audio or kernel API calls. */
#include "QualcommAprRequest.h"
#include <stdio.h>
#include <string.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr,"check failed at line %d\n",__LINE__);return 1;} ++checks; } while (0)
static void put32(unsigned char *p,unsigned int value)
{p[0]=(unsigned char)value;p[1]=(unsigned char)(value>>8);p[2]=(unsigned char)(value>>16);p[3]=(unsigned char)(value>>24);}
int main(void)
{
    unsigned int checks=0,i;
    NabuQcomAprRequestKey key={0x778899aa,0x505,1,0x408,0x22};
    NabuQcomAprReplyKey reply;
    NabuQcomPpParameter parameter={0x10712,3,0x76543210};
    NabuQcomAdmGetBuffer mapping={0,0,36};
    NabuQcomPpReadback view;
    unsigned char output[64],saved[64],packet[60];size_t written=999;
    const unsigned char expected[48]={
        0x50,0x02,0x30,0x00,0x05,0x05,0x01,0x00,0x08,0x04,0x22,0x00,
        0xaa,0x99,0x88,0x77,0x5e,0x03,0x01,0x00,
        0,0,0,0,0,0,0,0,0,0,0,0,
        0x12,0x07,0x01,0x00,3,0,0,0,0x10,0x32,0x54,0x76,36,0,0,0};
    memset(output,0xa5,sizeof(output));memcpy(saved,output,sizeof(saved));
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,36,output,47,&written)==NabuQcomAprShortBuffer && written==999 && !memcmp(output,saved,sizeof(output)));
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,36,output,sizeof(output),&written)==0 && written==48 && !memcmp(output,expected,48) && !memcmp(output+48,saved+48,16));
    memcpy(saved,output,sizeof(saved));written=999;
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,15,output,sizeof(output),&written)==NabuQcomAprInvalidBody && written==999 && !memcmp(output,saved,sizeof(output)));
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,121,output,sizeof(output),&written)==NabuQcomAprInvalidBody && written==999 && !memcmp(output,saved,sizeof(output)));
    key.Token=0;
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,36,output,sizeof(output),&written)==NabuQcomAprWrongRoute && written==999 && !memcmp(output,saved,sizeof(output)));
    key.Token=0x778899aa;parameter.Instance=65536;
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,36,output,sizeof(output),&written)==NabuQcomAprInvalidBody && written==999 && !memcmp(output,saved,sizeof(output)));
    parameter.Instance=3;
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,36,output,sizeof(output),(size_t *)(void *)output)==NabuQcomAprAliasedStorage && !memcmp(output,saved,sizeof(output)));
    CHECK(NabuQcomPackAdmGetRequest(&key,&parameter,&mapping,output,sizeof(output),&written)==NabuQcomAprInvalidBody && written==999 && !memcmp(output,saved,sizeof(output)));
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,16,output,sizeof(output),&written)==0 && output[44]==16);
    CHECK(NabuQcomPackAdmGetInBandRequest(&key,&parameter,120,output,sizeof(output),&written)==0 && output[44]==120);
    CHECK(NabuQcomReverseAprRequestKey(&key,&reply)==0 && reply.Token==key.Token && reply.Source==key.Destination && reply.SourcePort==key.DestinationPort && reply.Destination==key.Source && reply.DestinationPort==key.SourcePort);
    memcpy(packet,expected,20);packet[0]=0x50;packet[1]=1;packet[2]=60;
    memcpy(packet+4,expected+8,4);memcpy(packet+8,expected+4,4);put32(packet+16,0x1035f);
    put32(packet+20,0);put32(packet+24,parameter.Module);put32(packet+28,parameter.Instance);put32(packet+32,parameter.Parameter);put32(packet+36,20);
    for(i=0;i<20;++i)packet[40+i]=(unsigned char)i;
    view.Payload=NULL;view.Bytes=0;
    CHECK(NabuQcomValidateAdmGetReply(&reply,&parameter,36,NabuQcomAdmGetInBand,packet,sizeof(packet),NULL,0,&view)==0 && view.Bytes==20 && !memcmp(view.Payload,packet+40,20));
    ++reply.Token;
    CHECK(NabuQcomValidateAdmGetReply(&reply,&parameter,36,NabuQcomAdmGetInBand,packet,sizeof(packet),NULL,0,&view)==NabuQcomAdmGetReplyWrongToken && view.Payload==packet+40 && view.Bytes==20);
    --reply.Token;packet[2]=28;put32(packet+16,0x110e8);put32(packet+20,0x1035e);put32(packet+24,0);
    CHECK(NabuQcomValidateAdmGetReply(&reply,&parameter,36,NabuQcomAdmGetInBand,packet,28,NULL,0,&view)==NabuQcomAdmGetReplyNoParameterData && view.Payload==packet+40 && view.Bytes==20);
    printf("{\"Passed\":true,\"Checks\":%u,\"DeviceRequests\":0,\"DspAck\":false,\"PcmFrames\":0}\n",checks);
    return 0;
}
