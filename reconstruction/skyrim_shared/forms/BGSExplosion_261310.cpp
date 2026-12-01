// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x261310 BGSExplosion::Function261310
// Adapted bodies: none
#include "BGSExplosion_261310.h"

// Passes the 32-bit value stored at offset E0 of this object to Function41D3F0.
void BGSExplosion::Function261310()
{
    const auto value = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(this) + 0xE0);
    Function41D3F0(value);
}
