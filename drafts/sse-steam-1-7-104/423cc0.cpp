// Near miss: 43.86% | control-flow
// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x423cc0 BSFaceGenAnimationData::ClearSharedEntries
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "include/423cc0/BSFaceGenAnimationData_423cc0.h"

void BSFaceGenAnimationData::ClearSharedEntries()
{
    if (g_faceGenEntries31e1128.count != 0) {
        for (FaceGenEntry423cc0* entry : g_faceGenEntries31e1128) {
            delete entry;
        }
    }
    g_faceGenEntries31e1128.Free();
}
