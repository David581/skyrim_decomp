// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; base classes from this directory's GFxASCharacter.h and GASObject.h.
// 0xd61bb0 GFxSprite::GASObjectInterface_0B
// CI hash: 0xd61bb0 ?GASObjectInterface_0B@GFxSprite@@UEAAXPEAVGASStringContext@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none
#include "GFxSprite_d61bb0.h"

// The sprite's override of GASObjectInterface slot 0B, reached through the GASObjectInterface base at
// offset 0x98, so the compiler moves this back to the sprite. It forwards to the same helper as slot 04
// (0xd61aa0), with the string context in place of the environment.
void GFxSprite::GASObjectInterface_0B(GASStringContext* a_stringContext, const GASString& a_name, GASValue* a_value)
{
    Functiond61380(nullptr, a_stringContext, a_name, a_value);
}