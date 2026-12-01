// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9002a0 VATSCameraState::Function9002a0
// Adapted bodies: none
#include "VATSCameraState_9002a0.h"

// Copies three 32-bit values from a_src into the state at offsets 0x2c, 0x30 and 0x34.
void VATSCameraState::Function9002a0(const std::uint32_t* a_src)
{
    auto* base = reinterpret_cast<std::uint8_t*>(this);
    *reinterpret_cast<std::uint32_t*>(base + 0x2c) = a_src[0];
    *reinterpret_cast<std::uint32_t*>(base + 0x30) = a_src[1];
    *reinterpret_cast<std::uint32_t*>(base + 0x34) = a_src[2];
}
