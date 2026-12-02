// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5d660 GFxSprite::Functiond5d660
// CI hash: 0xd5d660 ?Functiond5d660@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d5d660.h"

// Notifies the optional sub-object, runs base cleanup, and sets flag bit 0x400 on the associated movie state.
void GFxSprite::Functiond5d660()
{
    if (unk320 != nullptr)
    {
        unk320->Functione06d90();
    }
    GFxASCharacter::Functiond35d50();
    unk118->flags |= 0x400u;
}
