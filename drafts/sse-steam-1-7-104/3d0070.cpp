// Near miss: 49.28% | inline-set
// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d0070 TESQuest::CollectObjectives3d0070
// Adapted bodies: none
#include "include/3d0070/TESQuest_3d0070.h"

// Walks the objective list. An objective with flag bit 0 clear starts the array afresh; one with the
// bit set is appended. The given objective replaces the array's contents when the array is empty or its
// bit is clear, and is not added otherwise; the walk stops at the first later objective with the bit clear.
void TESQuest::CollectObjectives3d0070(BSTArray<BGSQuestObjective*>& shown, BGSQuestObjective* objective)
{
    bool passed = false;
    bool stop = false;
    for (auto* node = &objectives; node && (node->link || node->value) && !stop; node = node->link) {
        BGSQuestObjective* current = node->value;
        if (current == objective) {
            if (shown.size() == 0 || !(current->flags & 1)) {
                shown.Clear();
                shown.Append(node->value);
            }
            passed = true;
        } else if (current->flags & 1) {
            shown.Append(node->value);
        } else if (passed) {
            stop = true;
        } else {
            shown.Clear();
            shown.Append(node->value);
        }
    }
}
