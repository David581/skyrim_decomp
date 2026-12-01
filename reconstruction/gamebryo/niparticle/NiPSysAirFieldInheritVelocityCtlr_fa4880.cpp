// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfa4880 NiPSysAirFieldInheritVelocityCtlr::Functionfa4880
// Adapted bodies: none
#include "NiPSysAirFieldInheritVelocityCtlr_fa4880.h"

// Clamps a_value into [0, kNiPSysAirFieldMaxValue] and stores it as the modifier's inherit-velocity value.
void NiPSysAirFieldInheritVelocityCtlr::Functionfa4880(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    modifier->inheritVelocity = value < kNiPSysAirFieldMaxValue ? value : kNiPSysAirFieldMaxValue;
}
