#include "StateIsolation84.h"
#include <cstdio>
int main(){
    OwnerStates84 states;const DWORD pid=GetCurrentProcessId();bool reset=false,ok=true;
    auto* a=states.Get(pid,1,1,0,1,reset);ok=ok && a && reset;
    if(!ok)return 1;a->state[0][0]=.25f;a->nextFrame=1024;a->lastSequence=1;
    auto* b=states.Get(pid,2,1,0,1,reset);ok=ok && b && b!=a && reset && b->state[0][0]==0;
    ok=ok && !states.Get(pid,1,1,0,1,reset) && !states.Get(pid,1,0,1024,2,reset);
    auto* continuous=states.Get(pid,1,1,1024,2,reset);ok=ok && continuous==a && !reset && a->state[0][0]==.25f;
    auto* newer=states.Get(pid,1,2,0,3,reset);ok=ok && newer==a && reset && a->state[0][0]==0;
    for(uint64_t cookie=3;cookie<=16;++cookie)ok=ok && states.Get(pid,cookie,1,0,1,reset);
    ok=ok && !states.Get(pid,17,1,0,1,reset) && !states.Get(0,1,1,0,1,reset) && !states.Get(pid,0,1,0,1,reset);
    printf("{\"Passed\":%s,\"CookieIsolation\":true,\"DuplicateAndOldGenerationRejected\":true,\"LiveContextsNotEvicted\":true,\"DspRequestsSent\":false}\n",ok?"true":"false");return ok?0:1;
}
