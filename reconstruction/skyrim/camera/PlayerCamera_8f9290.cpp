// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9290 PlayerCamera::ExitVATS
// Adapted bodies: none
#include "PlayerCamera_8f9290.h"

void PlayerCamera::ExitVATS()
{
    Function558f90(Function8fc8a0());
    const float duration = currentState == cameraStates[0] ? kTimeFirst20cf9f8 : kTimeOther20cf9e0;
    gFader3230740->Function1516f90(duration, true, 0, false);
}
