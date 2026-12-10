// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0bb0 TESQuest::RunShutDownStages
// Adapted bodies: none
#include "TESQuest_3d0bb0.h"

void TESQuest::RunShutDownStages()
{
    bool ran = false;
    for (auto* node = &executedStages; node && (node->link || node->value);) {
        TESQuestStage* stage = node->value;
        node = node->link;
        if (stage->data.flags & QUEST_STAGE_DATA::kShutDownStage) {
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
