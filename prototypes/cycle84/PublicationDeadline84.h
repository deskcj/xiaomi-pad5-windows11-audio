#pragma once
#include <stdint.h>
// Owner timestamp is sampled only after the complete output payload is ready.
// A scheduling delay of the reader does not make timely publication stale.
inline bool PublishedInTime84(uint64_t submitted,uint64_t published,uint64_t deadline,uint64_t read){return published>=submitted && published<=deadline && published<=read;}
