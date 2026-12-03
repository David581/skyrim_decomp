// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd65980 GFxSprite::Functiond65980
// CI hash: 0xd65980 ?Functiond65980@GFxSprite@@QEAAX_N@Z
// Adapted bodies: none
#include "GFxSprite_d65980.h"

// Stores a_flag in the byte at offset 0x72 of the sprite's ActionScript object, which is
// obtained through GetOrCreateASObject. Nothing is stored when that call returns null.
void GFxSprite::Functiond65980(bool a_flag)
{
    if (GFxSpriteASObject* object = GetOrCreateASObject()) {
        object->unk72 = a_flag;
    }
}
