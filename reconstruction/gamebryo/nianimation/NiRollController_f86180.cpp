// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the public Fallout 3, Fallout 4 and New Vegas sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf86180 NiRollController::Update
// CI hash: 0xf86180 ?Update@NiRollController@@UEAAXAEBUNiUpdateData_f86180@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiRollController_f86180.h"

// Adds the roll at the scaled time to the rotation that the target has already.
void NiRollController::Update(const NiUpdateData_f86180& a_data)
{
    if (!target || !NeedsUpdate(a_data)) {
        return;
    }

    std::uint32_t           numKeys;
    NiAnimationKey::KeyType keyType;
    std::uint8_t            keySize;
    const NiFloatKey* const keys = GetAnim(numKeys, keyType, keySize);
    const float             roll = NiFloatKey::GenInterp(scaledTime, keys, keyType, numKeys, lastIndex, keySize);

    NiAVObject_f86180* const object = target;
    NiMatrix3                rotate = object->localRotate;
    NiMatrix3                turn;
    SetZRotation(turn, -roll);
    rotate = rotate * turn;
    object->localRotate = rotate;
}
