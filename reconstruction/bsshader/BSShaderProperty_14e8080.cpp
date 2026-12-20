// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e8080 BSShaderProperty::SetPreRegisteredMaterial
// Adapted bodies: none
#include "BSShaderProperty_14e8080.h"

void BSShaderProperty::SetPreRegisteredMaterial(BSShaderMaterial* a_material)
{
    BSShaderMaterial* oldMaterial = material;
    // Atomically increment material reference count before replacing cached pointer.
    _InterlockedIncrement(reinterpret_cast<long*>(&a_material->refCount));
    if (oldMaterial) {
        g_materialDB->ReleaseMaterial(oldMaterial);
    }
    material = a_material;
}
