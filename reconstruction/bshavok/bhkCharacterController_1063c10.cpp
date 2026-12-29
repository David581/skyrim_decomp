// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); names of the 2013 symbol map).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the members follow the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: bhkCharacterController::~bhkCharacterController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_f4.cpp:146
// 0x1063c10 bhkCharacterController::~bhkCharacterController
// CI hash: 0x1063c10 ??1bhkCharacterController@@UEAA@XZ
#include "bhkCharacterController_1063c10.h"

// Lets go of the bodies the character touched, and of the orientation controller when that belongs to it.
bhkCharacterController::~bhkCharacterController()
{
    AutoMemContext memory(kCharacterMemoryContext);
    ClearHurtfulHits();
    bumpedBody = nullptr;
    bumpedCharCollisionObject = nullptr;
    supportBody = nullptr;
    if (orientationCtrl->DeleteWithController()) {
        delete orientationCtrl;
    }
}
