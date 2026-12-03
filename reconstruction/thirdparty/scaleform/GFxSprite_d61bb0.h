// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; base classes from this directory's GFxASCharacter.h and GASObject.h.
// GFxSprite: GUESS(medium); adjusts by the same 0x98 base offset and calls the same helper as GFxSprite's slot 4 override (0xd61aa0, CrashLogger name)
// GFxSprite::GASObjectInterface_0B: GUESS(medium); the override of the slot GASObject.h declares with these parameters
// GFxSprite::Functiond61380: GUESS(low); slot 04 (0xd61aa0) passes an environment and no string context, this slot the reverse
#pragma once

#include "GFxASCharacter.h"

class GFxSprite : public GFxASCharacter
{
public:
    void GASObjectInterface_0B(GASStringContext* a_stringContext, const GASString& a_name, GASValue* a_value) override;

    void Functiond61380(GASEnvironment* a_env, GASStringContext* a_stringContext, const GASString& a_name, GASValue* a_value);  // compared: 0xd61380
};