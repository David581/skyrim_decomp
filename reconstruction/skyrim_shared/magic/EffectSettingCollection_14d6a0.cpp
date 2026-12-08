// Source exposure: mixed (pinned image listing; CrashLogger PDB names; BSSimpleList unit header; sibling decompilation code).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB; list type from BSSimpleList_14c550.h.
// 0x14d6a0 EffectSettingCollection::~EffectSettingCollection
// CI hash: 0x14d6a0 ??1EffectSettingCollection@@UEAA@XZ
// Adapted bodies: none
#include "EffectSettingCollection_14d6a0.h"

// The CrashLogger name for this address is EffectSettingCollection::ctor; that this is the destructor
// is a guess, labelled in the header. It makes one member call on this and destroys the list member.
EffectSettingCollection::~EffectSettingCollection()
{
    Unk14d1d0();
}
