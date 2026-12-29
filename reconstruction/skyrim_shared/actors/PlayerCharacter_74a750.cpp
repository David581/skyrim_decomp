// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x74a750 PlayerCharacter::AddQuestStageItem
// CI hash: 0x74a750 ?AddQuestStageItem@PlayerCharacter@@QEAA_NPEAVTESQuestStageItem@@@Z
// Adapted bodies: PlayerCharacter::AddQuestStageItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4.cpp:98
#include "PlayerCharacter_74a750.h"

// Records a finished quest stage for the player and starts the quest that follows it. A stage already in the list is
// refused unless its quest repeats its stages.
bool PlayerCharacter::AddQuestStageItem(TESQuestStageItem* a_stageItem)
{
    const AutoMemContext context(kQuestStageContext);
    if (!a_stageItem) {
        return false;
    }
    const BSSimpleList<TESQuestStageItem*>* node = &questStageItems;
    while (node) {
        const TESQuestStageItem* const stageItem = node->item;
        if (!stageItem) {
            break;
        }
        node = node->next;
        if (stageItem == a_stageItem && !stageItem->owningQuest->CanRepeatStages()) {
            return false;
        }
    }
    questStageItems.AddHead(a_stageItem);
    if (Script::GetProcessScripts() && (a_stageItem->flags & TESQuestStageItem::kStartQuest)) {
        TESQuest* const nextQuest = a_stageItem->nextQuest;
        if (nextQuest && !nextQuest->IsRunning()) {
            bool started = false;
            nextQuest->EnsureQuestStarted(started, false);
        }
    }
    return true;
}
