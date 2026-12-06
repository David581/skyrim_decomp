// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x674d70 Character::Function674d70
// Adapted bodies: none
#include "Character_674d70.h"

// Passes the actor and the value on to the actor's current scene and returns its answer; false without a scene.
bool Character::Function674d70(void* context)
{
    BGSScene* scene = GetCurrentScene();
    if (scene) {
        return scene->Function3a8aa0(this, context);
    }
    return false;
}
