// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6be0 TESIdleForm::InitializeData
// Adapted bodies: none
#include "TESIdleForm_3b6be0.h"

// Resets the idle form's loop settings, links, animation filename, and default event name.
void TESIdleForm::InitializeData()
{
    idleData.loopMin = 0;
    idleData.loopMax = 0;
    idleData.replayDelay = 0;
    idleData.idleFlags = 0;
    parentIdle = nullptr;
    previousIdle = nullptr;
    animationFileName = BSFixedString(nullptr);
    animationEventName = BSFixedStringCI();
}
