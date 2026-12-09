// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf7ca70 NiFloatsExtraDataController::CreateBlendInterpolator
// Adapted bodies: none
#include "include/f7ca70/NiFloatsExtraDataController_f7ca70.h"

NiBlendInterpolator* NiFloatsExtraDataController::CreateBlendInterpolator(std::uint16_t, bool a_managed, bool,
    float a_threshold, std::uint8_t a_slots) const
{
    return new NiBlendFloatInterpolator(a_managed, a_threshold, a_slots);
}
