// Near miss: 51.22% | other
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x208f60 TESGrassManager::SetShaderFadeStart
// Adapted bodies: none
#include "include/208f60/TESGrassManager_208f60.h"

void TESGrassManager::SetShaderFadeStart()
{
    const float distance = fadeDistance;
    const float end = distance * g_grassFadeScale2079390;
    SetGrassFade(0.0f, 0.0f, (distance < g_grassFadeLimit20793e8 ? distance : g_grassFadeLimit20793e8) * g_grassFadeScale2079390, end);

    const std::uint16_t count = grassNode->children._size;
    for (std::uint16_t i = 0; i < count; ++i) {
        NiAVObject* child = grassNode->children._data[i];
        if (child) {
            BSGeometry* geometry = child->AsGeometry();
            if (geometry && geometry->type == BSGeometry::kMultiStreamInstanceTriShape) {
                geometry->instanceFadeEnd = end;
            }
        }
    }
}
