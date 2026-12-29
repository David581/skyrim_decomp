// Source exposure: mixed (community declarations; 2013 map symbol names; CrashLogger PDB names; the image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5c1b20 ActorMagicCaster::ModifyInitialAnimationState
// CI hash: 0x5c1b20 ?ModifyInitialAnimationState@ActorMagicCaster@@UEAAXXZ
#include "ActorMagicCaster_5c1b20.h"

// Gives a new casting animation the state that a saved game holds for it, once.
void ActorMagicCaster::ModifyInitialAnimationState()
{
    if (loadGameSubBuffer.buffer) {
        BGSLoadFormBuffer loadBuffer;
        loadGameSubBuffer.FillLoadFormBuffer(loadBuffer, nullptr);
        AnimationStreamLoadGame stream(loadBuffer);
        LoadAnimationGraphManager(stream);
        loadGameSubBuffer.DeleteBuffer();
    }
}
