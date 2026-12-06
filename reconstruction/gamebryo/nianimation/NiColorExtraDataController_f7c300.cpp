// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf7c300 NiColorExtraDataController::CreateBlendInterpolator
// Adapted bodies: none
#include "NiColorExtraDataController_f7c300.h"

// Colour blending does not accumulate, so that flag and the index are not used.
NiBlendInterpolator* NiColorExtraDataController::CreateBlendInterpolator(std::uint16_t, bool ownerManaged, bool, float minimumWeight, std::uint8_t entryCount) const
{
    return new NiBlendColorInterpolator(ownerManaged, minimumWeight, entryCount);
}
