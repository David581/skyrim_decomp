// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; base classes from this directory's GFxASCharacter.h and GASObject.h.
// 0xd61aa0 GFxSprite::GASObjectInterface_04
// CI hash: 0xd61aa0 ?GASObjectInterface_04@GFxSprite@@UEAAXPEAVGASEnvironment@@AEBUGASString@@PEAVGASValue@@@Z
// Adapted bodies: none
#include "GFxSprite_d61aa0.h"

// The sprite's override of GASObjectInterface slot 4. The slot is reached through the GASObjectInterface
// base at offset 0x98, so the compiler moves this back to the sprite before forwarding to the helper,
// which takes an environment or a string context; this slot has no string context.
void GFxSprite::GASObjectInterface_04(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value)
{
    Functiond61380(a_env, nullptr, a_name, a_value);
}