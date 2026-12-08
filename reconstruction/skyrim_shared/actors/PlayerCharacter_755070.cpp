// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x755070 PlayerCharacter::Function755070
// Adapted bodies: none
#include "PlayerCharacter_755070.h"

void PlayerCharacter::Function755070()
{
    ShadowSceneNode* scene = gShadowSceneNode;
    if (firstPersonLight) {
        scene->AddLight(firstPersonLight);
    }
    if (thirdPersonLight) {
        scene->AddLight(thirdPersonLight);
    }
    Function6d7510(scene);
}
