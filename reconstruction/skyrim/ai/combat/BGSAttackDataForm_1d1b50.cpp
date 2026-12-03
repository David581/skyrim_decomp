// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d1b50 BGSAttackDataForm::Load
// Adapted bodies: none
#include "BGSAttackDataForm_1d1b50.h"

void BGSAttackDataForm::Load(TESForm* a_form, TESFile* a_file)
{
    if (a_file) {
        EnsureAttackDataMap();
        attackDataMap->Load(a_form, a_file);
    }
}
