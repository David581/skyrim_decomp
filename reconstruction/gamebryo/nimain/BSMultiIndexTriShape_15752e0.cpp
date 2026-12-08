// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x15752e0 BSMultiIndexTriShape::RemoveAdditionalTriList
// Adapted bodies: none
#include "BSMultiIndexTriShape_15752e0.h"

void BSMultiIndexTriShape::RemoveAdditionalTriList()
{
    if (altIndexBuffer) {
        BSGraphics::renderer.ReleaseIndexBuffer(altIndexBuffer);
        altIndexBuffer = nullptr;
    }
}
