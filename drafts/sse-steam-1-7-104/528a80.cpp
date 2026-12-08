// Near miss: 86.79% | other
// Source exposure: mixed (class names from the image's RTTI; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x528a80 TESWaterDisplacement::FollowSurface
// Adapted bodies: none
#include "include/528a80/TESWaterDisplacement_528a80.h"

void TESWaterDisplacement::FollowSurface(const NiPoint3& surface)
{
    waterHeight = surface.z;
    NiAVObject* const geometry = displacementGeometry;
    if (geometry) {
        geometry->local.translate = NiPoint3(geometry->local.translate.x, geometry->local.translate.y, surface.z);
        BSGeometry* const shape = displacementGeometry->AsGeometry();
        if (shape) {
            DisplacementProperty* const property = shape->geometryProperty;
            if (property && property->GetRTTI() == &g_displacementPropertyRTTI3435be8) {
                property->rippleHeight = surface.z;
            }
        }
        displacementGeometry->Update(g_waterUpdateData3204080);
    }
}
