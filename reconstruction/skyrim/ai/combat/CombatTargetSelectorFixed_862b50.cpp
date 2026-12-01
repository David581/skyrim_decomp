// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x862b50 CombatTargetSelectorFixed::Function862b50
// Adapted bodies: none
#include "CombatTargetSelectorFixed_862b50.h"

// Copies the 32-bit value stored at offset 0x18 of this object into *a_out
// and returns a_out.
std::uint32_t* CombatTargetSelectorFixed::Function862b50(std::uint32_t* a_out) const
{
    const auto value = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(this) + 0x18);
    *a_out = value;
    return a_out;
}
