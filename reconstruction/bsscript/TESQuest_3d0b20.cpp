// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0b20 TESQuest::RunStartUpStages
// Adapted bodies: none
#include "TESQuest_3d0b20.h"

void TESQuest::RunStartUpStages()
{
    bool ran = false;
    for (auto* node = &executedStages; node && (node->link || node->value);) {
        TESQuestStage* stage = node->value;
        node = node->link;
        if (stage->data.flags & QUEST_STAGE_DATA::kStartUpStage) {
            stage->Function3e19b0(this, false);
            if (stage->data.index > currentStage) {
                currentStage = stage->data.index;
            }
            ran = true;
        }
    }
    if (ran) {
        // change flag bit 31; what it marks is not established
        AddChange(1u << 31);
    }
}
