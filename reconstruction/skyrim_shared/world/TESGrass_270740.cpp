// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing; names and layout from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x270740 TESForm::SetFormFlagIfClear
// CI hash: 0x270740 ?SetFormFlagIfClear@TESForm@@QEAAXXZ
// Adapted bodies: none
#include "TESGrass_270740.h"

// Sets the form flag when bit 3 of formFlags (offset 0x10) is clear; otherwise does nothing.
// The owner is TESForm, not the file's TESGrass: the function reads TESForm::formFlags and
// tail-calls the TESForm helper SetFormFlag, so it is a base-class member.
void TESForm::SetFormFlagIfClear()
{
    if (!HasFlagBit(formFlags, 3)) {
        return SetFormFlag(true);
    }
}
