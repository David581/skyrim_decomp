// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3ace30 BGSSceneActionTimer::BGSSceneActionTimer
// Adapted bodies: none
#include "BGSSceneActionTimer_3ace30.h"

BGSSceneActionTimer::BGSSceneActionTimer() :
    BGSSceneAction(),
    timerSeconds(0.0f)
{
    ScopedMemContext memCtx;
    unk28 = false;
    unk29 = false;
    unk24 = 0;
}
