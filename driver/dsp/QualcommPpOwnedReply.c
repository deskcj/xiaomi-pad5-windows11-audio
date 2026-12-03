#include "QualcommPpOwnedReply.h"
#include <string.h>

int NabuQcomCopyAdmGetReply(const NabuQcomAprReplyKey *key,
    const NabuQcomPpParameter *parameter, size_t transportCapacity,
    unsigned int mode, const void *packet, size_t packetBytes,
    const void *mappedResponse, size_t mappedBytes,
    void *output, size_t capacity, size_t *written)
{
    NabuQcomPpReadback view;
    if (!written)
        return NabuQcomOwnedReplyInvalidArgument;
    if (NabuQcomValidateAdmGetReply(key, parameter, transportCapacity, mode,
            packet, packetBytes, mappedResponse, mappedBytes, &view) !=
            NabuQcomAdmGetReplyValid)
        return NabuQcomOwnedReplyRejected;
    if (view.Bytes && !output)
        return NabuQcomOwnedReplyInvalidArgument;
    if (view.Bytes > capacity)
        return NabuQcomOwnedReplyShortBuffer;
    if (view.Bytes)
        memmove(output, view.Payload, view.Bytes);
    *written = view.Bytes;
    return NabuQcomOwnedReplyValid;
}
