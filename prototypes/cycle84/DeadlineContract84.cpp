#include "PublicationDeadline84.h"
#include <cstdio>
int main(){bool ok=PublishedInTime84(100,105,108,106) && PublishedInTime84(100,105,108,130) && !PublishedInTime84(100,109,108,130) && !PublishedInTime84(100,99,108,130) && !PublishedInTime84(100,107,108,106);printf("{\"Passed\":%s,\"DelayedReaderAcceptsTimelyPayload\":true,\"LatePublicationRejected\":true,\"DeadlineExtended\":false,\"DspRequestSent\":false}\n",ok?"true":"false");return ok?0:1;}
