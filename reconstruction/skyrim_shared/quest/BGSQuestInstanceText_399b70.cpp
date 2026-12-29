// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names; names and the order of steps from momusdigital/f4_decomp@ac7151ed, a sibling decompilation).
// Code origin: GetText399b70 is an original reconstruction from the pinned image listing; UpdateValueForAlias is adapted from momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x399b70 BGSQuestInstanceText::GetText399b70
// CI hash: 0x399b70 ?GetText399b70@BGSQuestInstanceText@@QEBAXPEAVTESQuest@@PEAVBSString@@@Z
// 0x399ad0 BGSQuestInstanceText::UpdateValueForAlias
// CI hash: 0x399ad0 ?UpdateValueForAlias@BGSQuestInstanceText@@QEAAXPEBVBGSBaseAlias@@PEBVTESQuest@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_5_o2.cpp:118
// Adapted bodies: BGSQuestInstanceText::UpdateValueForAlias, from src/f4staging/f4blk_140570000_5_o2.cpp (0x140575330) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the search is written anew.
// entry: GUESS(low)
#include "BGSQuestInstanceText_399b70.h"

// Gets the journal text for the stored stage and entry of the quest and replaces its tags. Does nothing without a quest.
void BGSQuestInstanceText::GetText399b70(TESQuest* a_quest, BSString* a_text) const
{
    if (a_quest) {
        a_quest->Function3d8d30(a_text, journalStage, journalStageItem);
        ParseText(a_quest, id, a_text);
    }
}

// Does nothing without a quest, or for an alias that does not store its name.
void BGSQuestInstanceText::UpdateValueForAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest)
{
    if (!apQuest || !apAlias->HasFlag(BGSBaseAlias::kStoreName)) {
        return;
    }

    StringData* entry = FindStringData(apAlias->uiAliasID);
    if (entry) {
        entry->uiFullNameFormID = GetFullNameFormIDForAlias(apAlias, apQuest);
    } else {
        AddAlias(apAlias, apQuest);
    }
}
