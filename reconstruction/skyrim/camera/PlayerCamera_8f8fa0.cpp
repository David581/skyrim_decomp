// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f8fa0 PlayerCamera::UpdateActorFadeNode
// Adapted bodies: none
#include "PlayerCamera_8f8fa0.h"

// Hands the argument to the four camera states from the third-person slot on.
void PlayerCamera::UpdateActorFadeNode(void* a_arg)
{
    for (int i = 9; i < 13; ++i) {
        cameraStates[i]->Function8fd8a0(a_arg);
    }
}
