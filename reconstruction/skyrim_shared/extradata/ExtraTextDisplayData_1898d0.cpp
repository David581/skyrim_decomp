// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1898d0 ExtraTextDisplayData::Function1898d0
// Adapted bodies: none
#include "ExtraTextDisplayData_1898d0.h"

void ExtraTextDisplayData::Function1898d0(const ExtraTextDisplayData* a_other)
{
    if (!a_other->displayNameText && !a_other->ownerQuest && a_other->ownerInstance == kCustomName) {
        displayName.Copy(a_other->displayName);
        customNameLength = a_other->customNameLength;
        Function189df0();
    }
}
