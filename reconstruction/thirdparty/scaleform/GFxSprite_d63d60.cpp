// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd63d60 GFxSprite::ApplyVisibilityMode
// Adapted bodies: none
#include "GFxSprite_d63d60.h"

void GFxSprite::ApplyVisibilityMode(int mode)
{
    if (mode == 0) {
        hiddenFlag = 1;
        dirtyFlag = 1;
    } else if (mode > 0) {
        SpriteOwnerd63d60* owner = FindOwnerd63d60(0);
        if (owner) {
            if (owner->IsOwnerHidden()) {
                hiddenFlag = 1;
                dirtyFlag = 1;
            } else {
                hiddenFlag = 0;
                dirtyFlag = 1;
            }
        }
    }
    RefreshStated31170(linkedObject);
    RefreshStated599d0(linkedObject);
    selectionMask = kNoSelection;
}
