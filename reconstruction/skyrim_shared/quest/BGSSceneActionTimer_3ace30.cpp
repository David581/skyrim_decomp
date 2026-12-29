// Source exposure: mixed (CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after the Fallout 4 constructor; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ace30 BGSSceneActionTimer::BGSSceneActionTimer
// CI hash: 0x3ace30 ??0BGSSceneActionTimer@@QEAA@XZ
// Adapted bodies: BGSSceneActionTimer::BGSSceneActionTimer, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp (CC0-1.0)
#include "BGSSceneActionTimer_3ace30.h"

// A timer of no length that has not started; its running state is cleared inside an allocation context scope.
BGSSceneActionTimer::BGSSceneActionTimer() :
    timerSeconds(0.0f)
{
    ScopedMemContext memCtx;
    scriptEndRun = false;
    runEnd = false;
    timer = 0.0f;
}
