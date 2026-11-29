// Source exposure: mixed (community declarations; pinned image observations).
// Code origin: original; pinned-image observations and labelled community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef8230 NiTimeController::ctor
// Adapted bodies: none
#include "NiTimeController_ef8230.h"
#include <cfloat>

// Every key time starts at the far end of the float range so the first update sets it; new controllers run active,
// clamped and forward on application time.
NiTimeController::NiTimeController() :
    flags(0),
    frequency(1.0f),
    phase(0.0f),
    loKeyTime(FLT_MAX),
    hiKeyTime(-FLT_MAX),
    startTime(-FLT_MAX),
    lastTime(-FLT_MAX),
    weightedLastTime(0.0f),
    scaledTime(-FLT_MAX),
    target(nullptr),
    next()
{
    SetAnimType(kAnimType_AppTime);
    SetActive(true);
    SetCycleType(kCycleType_Clamp);
    SetPlayBackwards(false);
    SetComputeScaledTime(true);
    SetForceUpdate(false);
}
