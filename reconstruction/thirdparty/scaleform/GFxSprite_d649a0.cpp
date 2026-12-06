// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd649a0 GFxSprite::PropagateScale9GridExists
// Adapted bodies: none
#include "GFxSprite_d649a0.h"

void GFxSprite::PropagateScale9GridExists()
{
    const bool hasGrid = GetScale9Grid() != nullptr;
    if (!HasScale9GridFlag() && hasGrid) {
        return;
    }
    const std::size_t count = childCount;
    for (std::size_t index = 0; index < count; ++index) {
        GFxASCharacter* child = children[index];
        child->SetScale9GridFlag(HasScale9GridFlag() || hasGrid);
        child->PropagateScale9GridExists();
    }
}
