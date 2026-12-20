// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence: uses MIT CommonLibSSE-NG declarations and includes the GPL-3.0 TESObjectREFR.h declarations (see the header), so this file is GPL-3.0-or-later.
// Source exposure: mixed (local listings of the pinned image; the header beside this file; community declarations).
// Bodies adapted from community sources: none (tools/check_origin.py reports nothing above its threshold at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8).
// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0x2e5a60 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x2e5ac0 Owner2e5ac0::Function2e5ac0
#include "Owner2e5ac0.h"
#include <limits>

// guess: same compiled code as matched 0x2e5a60 apart from relocated fields; its role here is not established.
bool Owner2e5ac0::Function2e5ac0() const
{
    TESBoundObject* base = data.objectReference;
    if (!base) {
        return false;
    }
    const FormType baseType = base->formType;
    if (!GetContainer(base)) {
        return false;
    }
    InventoryChanges* changes = GetInventoryChanges(baseType);
    return changes && changes->HasQuestItem();
}
