// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x272910 TESLevSpell::InitItemImpl
// CI hash: 0x272910 ?InitItemImpl@TESLevSpell@@UEAAXXZ
// Adapted bodies: none
#include "TESLevSpell_272910.h"

// Initializes the leveled list subobject and marks the form initialized if not already set.
void TESLevSpell::InitItemImpl() {
    if (!HasFlagBit(formFlags, 3)) {
        InitLeveledList(this);
        SetFormFlag(true);
    }
}
