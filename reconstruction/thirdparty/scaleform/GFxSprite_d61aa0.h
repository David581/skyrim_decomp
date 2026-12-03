// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; base classes from this directory's GFxASCharacter.h and GASObject.h.
// GFxSprite: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::GASObjectInterface_04: CRASHLOGGER_PDB(59818@2026.10.24); the PDB spells it GASObjectInterface_Func4, written as GASObject.h names slot 4
// GFxSprite::Functiond61380: GUESS(low); slot 04 passes an environment and no string context, slot 0B (0xd61bb0) the reverse
#pragma once

#include "GFxASCharacter.h"

class GFxSprite : public GFxASCharacter
{
public:
    void GASObjectInterface_04(GASEnvironment* a_env, const GASString& a_name, GASValue* a_value) override;

    void Functiond61380(GASEnvironment* a_env, GASStringContext* a_stringContext, const GASString& a_name, GASValue* a_value);  // compared: 0xd61380
};