// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3cffd0 TESQuest::Function3cffd0
// Adapted bodies: none
#include "TESQuest_3cffd0.h"

// Completes every objective; an objective that was on display keeps its displayed form.
// The list ends at the first node whose item is empty.
void TESQuest::Function3cffd0()
{
    for (auto* entry = &objectives; entry; entry = entry->next) {
        BGSQuestObjective* objective = entry->item;
        if (!objective) {
            break;
        }
        const std::uint8_t state = objective->state;
        if (state == 1 || state == 3 || state == 5) {
            objective->Function39b500(QUEST_OBJECTIVE_STATE::kCompletedDisplayed);
        } else {
            objective->Function39b500(QUEST_OBJECTIVE_STATE::kCompleted);
        }
    }
}
