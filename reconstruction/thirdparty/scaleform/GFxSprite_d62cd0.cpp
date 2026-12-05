// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62cd0 GFxSprite::HasMatrix3DInTree
// Adapted bodies: none
#include "GFxSprite_d62cd0.h"

bool GFxSprite::HasMatrix3DInTree()
{
    if (HasMatrix3D(false)) {
        return true;
    }
    const std::size_t count = children.size;
    for (std::size_t index = 0; index < count; ++index) {
        GFxCharacter* const child = children.items[index];
        if (child && child->IsMatrix3DSet()) {
            return true;
        }
    }
    return false;
}
