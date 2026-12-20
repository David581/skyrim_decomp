// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xea5f00 Functionea5f00
// Adapted bodies: none
#include "FreeFunction_ea5f00.h"

// Stores value into out, invokes WriteByteea5f00, and returns an error code on failure.
std::uint32_t Functionea5f00(void* ctx, std::uint32_t size, std::uint8_t value, std::uint8_t* out)
{
    *out = value;
    const std::uint32_t status = WriteByteea5f00(ctx, out, size) ? 0u : 0x8001002Bu;
    if (status != 0u) {
        GetLastErrorea5f00();
    }
    return status;
}
