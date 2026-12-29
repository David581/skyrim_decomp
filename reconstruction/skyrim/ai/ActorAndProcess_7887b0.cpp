// Source exposure: mixed (community declarations; Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: the constructor is adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7887b0 ActorAndProcess::ActorAndProcess
// CI hash: 0x7887b0 ??0ActorAndProcess@@QEAA@AEBV?$NiPointer@VActor@@@@PEAVAIProcess@@M@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: ActorAndProcess::ActorAndProcess from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_1_f2.cpp:82 (CC0-1.0)
#include "ActorAndProcess_7887b0.h"

// A zero time step means the current frame time, slowed for the actor the targeting mode is playing back.
ActorAndProcess::ActorAndProcess(const NiPointer<Actor>& a_actor, AIProcess* a_process, float a_delta) :
    actor(a_actor),
    process(a_process),
    delta(a_delta)
{
    if (a_delta == 0.0f) {
        delta = g_scale3275608;
        VATS* const vats = g_vats31a5720;
        if (vats->mode == VATS::kPlayback && actor.get() == vats->target) {
            delta *= vats->GetGlobalTimeMultiplier();
        }
    }
}
