// Source exposure: mixed (community headers; the in-tree unit Inventory3DManager_93e430; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the model array declarations follow the in-tree unit Inventory3DManager_93e430
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e3d0 Inventory3DManager::Function93e3d0
// Adapted bodies: none
// rotation: GUESS(low)
#include "Inventory3DManager_93e3d0.h"

// Returns the last loaded model's world rotation when idle, or identityRotation otherwise.
NiMatrix3 Inventory3DManager::Function93e3d0() const
{
    const NiMatrix3& rotation = (loadTask != nullptr || loadedModels.Empty()) ? identityRotation : loadedModels.Back().model->worldRotate;
    return rotation;
}
