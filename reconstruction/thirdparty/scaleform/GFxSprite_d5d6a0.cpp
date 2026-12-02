// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd5d6a0 GFxSprite::Functiond5d6a0
// CI hash: 0xd5d6a0 ?Functiond5d6a0@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d5d6a0.h"

// Updates the subobject and sets flag bit 0x400 on the sprite context.
void GFxSprite::Functiond5d6a0()
{
    subobject.Update();
    context->flags |= 0x400u;
}
