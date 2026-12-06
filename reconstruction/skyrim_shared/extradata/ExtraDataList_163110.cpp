// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x163110 ExtraDataList::DropTextDisplayFrom
// CI hash: 0x163110 ?DropTextDisplayFrom@ExtraDataList@@QEAAXPEAVBGSMessage@@PEAVTESQuest@@@Z
// Adapted bodies: none in this unit; the shared AutoMemContext header names its own.
#include "ExtraDataList_163110.h"

// Removes the display name entry when it was set by this message for this quest.
void ExtraDataList::DropTextDisplayFrom(BGSMessage* message, TESQuest* quest)
{
    AutoMemContext context(kTextDisplayMemContext);
    ExtraTextDisplayData* text = GetExtraTextDisplayData();
    if (text && text->displayNameText == message && text->ownerQuest == quest) {
        DetachExtra(text, true);
    }
}
