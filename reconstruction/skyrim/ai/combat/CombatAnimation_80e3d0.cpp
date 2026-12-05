// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x80e3d0 CombatAnimation::GetEventTime
// Adapted bodies: none
#include "CombatAnimation_80e3d0.h"

float CombatAnimation::GetEventTime(const void* a_eventName)
{
    float time = 0.0f;
    if (LoadClipData()) {
        FindClipEventTime(&clipData, a_eventName, &time);
    }
    return time;
}
