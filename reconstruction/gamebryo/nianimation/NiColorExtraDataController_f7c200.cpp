// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7c200 NiColorExtraDataController::CreatePoseInterpolator
// Adapted bodies: none
#include "NiColorExtraDataController_f7c200.h"

// A pose interpolator holds the colour the controlled extra data has now.
NiInterpolator* NiColorExtraDataController::CreatePoseInterpolator(std::uint16_t)
{
    return new NiColorInterpolator(static_cast<NiColorExtraData*>(controlledData)->GetColor());
}
