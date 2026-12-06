// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap::attackDataMap, BGSAttackDataMap, BGSAttackData, BSFixedString, NiRefObject, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSAttackDataMap: EXE_RTTI
// Function44aab0, Function44b0a0, AttackDataTable44aab0, refCount, unk0C, a_name: GUESS(low)
// 0x44aab0 BGSAttackDataMap::Function44aab0
// Adapted bodies: NiRefObject::DecRefCount (decrement, then DeleteThis at zero) has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28; that file was not opened.
#include "BGSAttackDataMap_44aab0.h"

bool BGSAttackDataMap::Function44aab0(const BSFixedString& a_name)
{
    NiPointer<BGSAttackData> found;
    const bool result = attackDataMap.Function44b0a0(a_name, found);
    return result;
}
