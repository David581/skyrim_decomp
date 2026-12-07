// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x344af0 Script::Function344af0
// Adapted bodies: none known. TestBit is the bit-index helper given verbatim in docs/matching-cookbook.md rule 16; the origin check reports it as similar to the F3 sibling body cited below (CC0-1.0); that file was not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; TestBit is the docs/matching-cookbook.md rule 16 helper)
#include "Script_344af0.h"

// True when the script has no parent quest or belongs to the given quest. Before the script is
// initialized the parent is still a file-local form ID, resolved against the script's file first.
bool Script::Function344af0(TESQuest* ownerQuest)
{
    bool matches = true;
    if (parentQuest && parentQuest != ownerQuest) {
        matches = false;
        if (!TestBit(formFlags, kInitializedBit)) {
            FormID id = parentQuestID;
            AddCompileIndex(id, GetFile());
            if (id == ownerQuest->formID) {
                matches = true;
            }
        }
    }
    return matches;
}
