// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; the callee, extra-list and object-layout names come from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67ea40 Character::GetCrimeFaction_1405DA660
// CI hash: 0x67ea40 ?GetCrimeFaction_1405DA660@Character@@QEAA_KXZ
// Adapted bodies: none
#include "Actor_67ea40.h"

// Returns zero unless the flag byte at offset 0x206 has bit 0 clear. Then it returns the faction-change
// value when the faction-change record gives one, and otherwise the bound object's word at offset 0x230,
// or zero when there is no bound object. The owner is Character, following the community PDB name;
// Actor is only the file's stand-in class.
std::uint64_t Character::GetCrimeFaction_1405DA660()
{
    std::uint64_t result = 0;
    if ((flags206 & 1) == 0) {
        ExtraFactionChanges* changes = extraList.GetFactionChanges();
        if (changes == nullptr || ((result = changes->value28) == 0 && changes->flag30 == 0)) {
            TESBoundObject* object = data.objectReference;
            if (object != nullptr) {
                result = object->value230;
            }
        }
    }
    return result;
}
