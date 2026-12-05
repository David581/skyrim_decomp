// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7c960 NiFloatsExtraDataController::CreatePoseInterpolator
// Adapted bodies: none
#include "NiFloatsExtraDataController_f7c960.h"

// A pose interpolator holds the value the controlled extra data has now.
NiInterpolator* NiFloatsExtraDataController::CreatePoseInterpolator(std::uint16_t)
{
    return new NiFloatInterpolator(static_cast<NiFloatsExtraData*>(controlledData)->GetValue(floatsIndex));
}
