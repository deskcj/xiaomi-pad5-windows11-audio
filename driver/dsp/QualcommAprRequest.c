#include "QualcommAprRequest.h"

static int span(const void *p, size_t bytes)
{
    return p && bytes && (uintptr_t)p <= UINTPTR_MAX - bytes;
}
static int overlap(const void *a, size_t an, const void *b, size_t bn)
{
    return (uintptr_t)a < (uintptr_t)b + bn && (uintptr_t)b < (uintptr_t)a + an;
}
static int route(const NabuQcomAprRequestKey *key)
{
    return key->Token && key->Source == 0x0505 && key->Destination == 0x0408 &&
        key->SourcePort && key->SourcePort <= UINT8_MAX;
}
static void half(uint8_t *p, uint16_t value)
{
    p[0] = (uint8_t)value; p[1] = (uint8_t)(value >> 8);
}
static void word(uint8_t *p, uint32_t value)
{
    p[0] = (uint8_t)value; p[1] = (uint8_t)(value >> 8);
    p[2] = (uint8_t)(value >> 16); p[3] = (uint8_t)(value >> 24);
}
static void header(uint8_t *data, const NabuQcomAprRequestKey *key)
{
    half(data, 0x0250); half(data + 2, 48);
    half(data + 4, key->Source); half(data + 6, key->SourcePort);
    half(data + 8, key->Destination); half(data + 10, key->DestinationPort);
    word(data + 12, key->Token); word(data + 16, 0x0001035e);
}

int NabuQcomPackAdmGetRequest(const NabuQcomAprRequestKey *key,
    const NabuQcomPpParameter *parameter, const NabuQcomAdmGetBuffer *mapping,
    void *output, size_t capacity, size_t *written)
{
    uint8_t body[28]; size_t bodyBytes; size_t i; int result;
    uint8_t *data = (uint8_t *)output;
    if (!span(key, sizeof(*key)) || !span(parameter, sizeof(*parameter)) ||
        !span(mapping, sizeof(*mapping)) || !span(output, 48) ||
        !span(written, sizeof(*written)))
        return NabuQcomAprInvalidArgument;
    if (capacity < 48) return NabuQcomAprShortBuffer;
    if (overlap(output, 48, key, sizeof(*key)) ||
        overlap(output, 48, parameter, sizeof(*parameter)) ||
        overlap(output, 48, mapping, sizeof(*mapping)) ||
        overlap(written, sizeof(*written), output, 48) ||
        overlap(written, sizeof(*written), key, sizeof(*key)) ||
        overlap(written, sizeof(*written), parameter, sizeof(*parameter)) ||
        overlap(written, sizeof(*written), mapping, sizeof(*mapping)))
        return NabuQcomAprAliasedStorage;
    if (!route(key)) return NabuQcomAprWrongRoute;
    result = NabuQcomPackAdmGetBody(parameter, mapping, body, sizeof(body), &bodyBytes);
    if (result || bodyBytes != sizeof(body)) return NabuQcomAprInvalidBody;
    header(data, key);
    for (i = 0; i < sizeof(body); ++i) data[20 + i] = body[i];
    *written = 48;
    return NabuQcomAprPrepared;
}

int NabuQcomPackAdmGetInBandRequest(const NabuQcomAprRequestKey *key,
    const NabuQcomPpParameter *parameter, uint32_t responseCapacity,
    void *output, size_t capacity, size_t *written)
{
    uint8_t *data = (uint8_t *)output;
    if (!span(key, sizeof(*key)) || !span(parameter, sizeof(*parameter)) ||
        !span(output, 48) || !span(written, sizeof(*written)))
        return NabuQcomAprInvalidArgument;
    if (capacity < 48) return NabuQcomAprShortBuffer;
    if (overlap(output, 48, key, sizeof(*key)) ||
        overlap(output, 48, parameter, sizeof(*parameter)) ||
        overlap(written, sizeof(*written), output, 48) ||
        overlap(written, sizeof(*written), key, sizeof(*key)) ||
        overlap(written, sizeof(*written), parameter, sizeof(*parameter)))
        return NabuQcomAprAliasedStorage;
    if (!route(key)) return NabuQcomAprWrongRoute;
    if (!parameter->Module || !parameter->Parameter || parameter->Instance > UINT16_MAX ||
        responseCapacity < 16 || responseCapacity > 120)
        return NabuQcomAprInvalidBody;
    header(data, key);
    word(data + 20, 0); word(data + 24, 0); word(data + 28, 0);
    word(data + 32, parameter->Module); word(data + 36, parameter->Instance);
    word(data + 40, parameter->Parameter); word(data + 44, responseCapacity);
    *written = 48;
    return NabuQcomAprPrepared;
}

int NabuQcomReverseAprRequestKey(const NabuQcomAprRequestKey *request,
    NabuQcomAprReplyKey *reply)
{
    uint32_t token; uint16_t source, sourcePort, destination, destinationPort;
    if (!span(request, sizeof(*request)) || !span(reply, sizeof(*reply)))
        return NabuQcomAprInvalidArgument;
    if (!route(request)) return NabuQcomAprWrongRoute;
    token = request->Token; source = request->Source; sourcePort = request->SourcePort;
    destination = request->Destination; destinationPort = request->DestinationPort;
    reply->Token = token; reply->Source = destination; reply->SourcePort = destinationPort;
    reply->Destination = source; reply->DestinationPort = sourcePort;
    return NabuQcomAprPrepared;
}
