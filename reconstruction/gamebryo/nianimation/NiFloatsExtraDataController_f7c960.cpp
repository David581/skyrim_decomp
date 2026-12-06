// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf7c960 NiFloatsExtraDataController::CreatePoseInterpolator
// Adapted bodies: none
#include "NiFloatsExtraDataController_f7c960.h"

// A pose interpolator holds the value the controlled extra data has now.
NiInterpolator* NiFloatsExtraDataController::CreatePoseInterpolator(std::uint16_t)
{
    return new NiFloatInterpolator(static_cast<NiFloatsExtraData*>(controlledData)->GetValue(floatsIndex));
}
