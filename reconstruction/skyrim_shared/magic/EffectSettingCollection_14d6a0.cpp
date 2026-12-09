// Source exposure: mixed (pinned image listing; CrashLogger PDB names; BSSimpleList unit header; sibling decompilation code).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB; list type from BSSimpleList_14c550.h.
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); the list type of BSSimpleList_14c550.h
// 0x14d6a0 EffectSettingCollection::~EffectSettingCollection
// CI hash: 0x14d6a0 ??1EffectSettingCollection@@UEAA@XZ
// Adapted bodies: none
#include "EffectSettingCollection_14d6a0.h"

// The CrashLogger name for this address is EffectSettingCollection::ctor; that this is the destructor
// is a guess, labelled in the header. It runs one cleanup member call, then the list member is destroyed.
EffectSettingCollection::~EffectSettingCollection()
{
    Unk14d1d0();
}
