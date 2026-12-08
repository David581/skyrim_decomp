// Source exposure: mixed (pinned image listing; CrashLogger PDB names; BSSimpleList unit header; sibling decompilation code).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB; list type from BSSimpleList_14c550.h.
// EffectSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name at this address is its constructor
// ~EffectSettingCollection, Unk14d1d0, unk08: GUESS(low); the destructor identity is an inference, not a CrashLogger name
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// Unk14c550Item: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bscore/BSSimpleList_14c550.h"

class EffectSettingCollection
{
public:
    virtual ~EffectSettingCollection();

    void Unk14d1d0();

    BSSimpleList<Unk14c550Item*> unk08;  // 08
};
static_assert(offsetof(EffectSettingCollection, unk08) == 0x08, "EffectSettingCollection::unk08 offset");
