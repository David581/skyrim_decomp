// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd65180 GFxSprite::Functiond65180
// CI hash: 0xd65180 ?Functiond65180@GFxSprite@@QEAA_NPEAXPEAVGFxSpriteSource@@@Z
// Adapted bodies: none
#include "GFxSprite_d65180.h"

// When the sprite accepts the source it notifies the source, refreshes its target and marks the context dirty.
bool GFxSprite::Functiond65180(void* a_first, GFxSpriteSource* a_source)
{
    if (!OnMatch(a_first, a_source)) {
        return false;
    }
    a_source->Notify();
    NotifyTarget(GetTarget());
    context->flags |= 0x400u;
    return true;
}
