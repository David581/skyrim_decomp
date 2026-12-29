// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108b2e0 ShapeMaterials_108b2e0::GetMaterial
// CI hash: 0x108b2e0 ?GetMaterial@ShapeMaterials_108b2e0@@QEBAII@Z
// Adapted bodies: none
#include "ShapeMaterials_108b2e0.h"

// The upper 12 bits of the key choose the entry; the key with all bits set asks for the default.
std::uint32_t ShapeMaterials_108b2e0::GetMaterial(std::uint32_t a_key) const
{
    if (a_key == 0xFFFFFFFF) {
        return defaultMaterial;
    }
    const MaterialEntry_108b2e0& entry = table ? table->entries[a_key >> 20] : g_noEntry_108b2e0;
    return entry.node ? entry.node->material : 0;
}
