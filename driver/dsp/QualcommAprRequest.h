#pragma once
#include "QualcommPpReadback.h"
#ifdef __cplusplus
extern "C" {
#endif

/* Request endpoints are distinct from the expected, reversed reply endpoints.
 * Values must be obtained from an owned Windows ADM context/transaction.
 * This codec does not create or validate that ownership and never dispatches.
 */
typedef struct NabuQcomAprRequestKey {
    uint32_t Token;
    uint16_t Source, SourcePort, Destination, DestinationPort;
} NabuQcomAprRequestKey;

enum NabuQcomAprPrepareResult {
    NabuQcomAprPrepared = 0,
    NabuQcomAprInvalidArgument = 1,
    NabuQcomAprShortBuffer = 2,
    NabuQcomAprWrongRoute = 3,
    NabuQcomAprInvalidBody = 4,
    NabuQcomAprAliasedStorage = 5
};

/* Prepare ONLY the observed Windows ADM_GET_PP_PARAMS_V6 48-byte APR packet:
 * v0/20-byte/sequential-command envelope + the qualified 28-byte OOB body.
 * This producer uses source 0x0505, destination 0x0408 and an 8-bit source port.
 * It is deliberately separate from other Qualcomm services (e.g. 0x12a8a).
 * All input/output spans are caller-pinned. No device I/O, wait, DSP allocation,
 * calibration, module loading or mapping/unmapping occurs. PREPARED is not ACK.
 * A nonzero address/handle/route is NOT proof of mapping or graph ownership.
 * Until the actual owner is qualified this packet must remain undispatched.
 * On failure output/written are unchanged. Written may not overlap any input
 * or the 48-byte output span; output may not overlap any input structure.
 */
int NabuQcomPackAdmGetRequest(const NabuQcomAprRequestKey *key,
    const NabuQcomPpParameter *parameter, const NabuQcomAdmGetBuffer *mapping,
    void *output, size_t capacity, size_t *written);

/* Observed in-band variant: zero address and mapping handle, so no external
 * DSP mapping is needed for the response. responseCapacity includes the
 * 16-byte param_hdr_v3; 16..120 bytes fit the OEM 144-byte reply allocation
 * after its 24-byte APR/status prefix. The same owner/token/route prerequisites
 * still apply. No DSP ACK or graph ownership is implied by packet preparation.
 * This is for bounded GET data, not a loader for large MiSound resource blobs.
 */
int NabuQcomPackAdmGetInBandRequest(const NabuQcomAprRequestKey *key,
    const NabuQcomPpParameter *parameter, uint32_t responseCapacity,
    void *output, size_t capacity, size_t *written);

/* Build the expected reply route from that same captured request. The result
 * can be used by NabuQcomValidateAdmGetReply. Token is preserved, both packed
 * service/domain words and ports are reversed. No transport/fence is created.
 * Invalid input leaves the reply key unchanged; input/output may overlap.
 */
int NabuQcomReverseAprRequestKey(const NabuQcomAprRequestKey *request,
    NabuQcomAprReplyKey *reply);
#ifdef __cplusplus
}
#endif
