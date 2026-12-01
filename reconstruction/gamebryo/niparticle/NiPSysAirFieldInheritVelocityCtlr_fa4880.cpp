// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfa4880 NiPSysAirFieldInheritVelocityCtlr::Functionfa4880
// Adapted bodies: none
#include "NiPSysAirFieldInheritVelocityCtlr_fa4880.h"

#include <algorithm>
#include <cstdint>

// Clamps a_value into [0, kNiPSysAirFieldMaxValue] and stores it in the float
// field at offset 0x7c of the object referenced by the controller's pointer at 0x58.
void NiPSysAirFieldInheritVelocityCtlr::Functionfa4880(float a_value)
{
    auto* owner = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(this) + 0x58);
    float value = a_value > 0.0f ? a_value : 0.0f;
    float limit = kNiPSysAirFieldMaxValue;
    *reinterpret_cast<float*>(owner + 0x7c) = value < limit ? value : limit;
}
