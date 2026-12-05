// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd67180 GFxSprite::SetModeRecursive
// Adapted bodies: none
#include "GFxSprite_d67180.h"

void GFxSprite::SetModeRecursive(std::uint8_t newMode)
{
    flags.mode = newMode;
    const std::size_t count = children.size;
    for (std::size_t index = 0; index < count; ++index) {
        children.items[index]->SetModeRecursive(newMode);
    }
}
