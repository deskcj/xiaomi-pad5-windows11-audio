#pragma once
#include "QualcommPpReadback.h"
#ifdef __cplusplus
extern "C" {
#endif

enum NabuQcomOwnedReplyResult {
    NabuQcomOwnedReplyValid = 0,
    NabuQcomOwnedReplyRejected = 1,
    NabuQcomOwnedReplyInvalidArgument = 2,
    NabuQcomOwnedReplyShortBuffer = 3
};

/* Copy a validated ADM GET payload into caller-owned storage before the
 * transport callback releases its packet/mapping. No borrowed pointer escapes.
 * The key must come from an owned transaction; the mapping must remain owned
 * and immutable until this call returns. Serialize with cancellation/unmapping.
 * This helper neither establishes those prerequisites nor dispatches DSP I/O.
 * It retains the existing endpoint/token/opcode/status/parameter checks.
 * A rejected envelope is never followed by a mapped-buffer read.
 * Zero-length parameter data may use NULL output; it is not audio-processing
 * proof. Invalid/short/rejected input leaves output and written untouched.
 * Payload/output overlap is supported; written must not alias any input/output.
 * Valid framing does not authenticate a reply or prove MiSound/DSP processing.
 */
int NabuQcomCopyAdmGetReply(const NabuQcomAprReplyKey *key,
    const NabuQcomPpParameter *parameter, size_t transportCapacity,
    unsigned int mode, const void *packet, size_t packetBytes,
    const void *mappedResponse, size_t mappedBytes,
    void *output, size_t capacity, size_t *written);

#ifdef __cplusplus
}
#endif
