// Near miss: 84.55% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x727c70 ActorProcess::AddDeadDetectActor727c70
// Adapted bodies: none
#include "include/727c70/ActorProcess_727c70.h"

void ActorProcess::AddDeadDetectActor727c70(const ActorHandle& handle)
{
    if (middleHigh) {
        middleHigh->deadDetectList.Append(handle);
    }
}
