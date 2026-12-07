// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38ca50 BGSDialogueBranch::~BGSDialogueBranch
// CI hash: 0x38ca50 ??1BGSDialogueBranch@@UEAA@XZ
// Adapted bodies: none
#include "BGSDialogueBranch_38ca50.h"
BGSDialogueBranch::~BGSDialogueBranch()
{
    if (startingTopic) {
        if (startingTopic->ownerQuest) {
            startingTopic->ownerQuest->DropBranch3dad50(type, this);
        }
        if (startingTopic->ownerBranch == this) {
            startingTopic->SetBranch3efd70(nullptr);
        }
    }
    // Reset through the base-class view of this form; the slot is resolved at run time.
    TESForm* form = this;
    form->InitializeData();
}
