// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a6c70 TESCondition::Function4a6c70
// Adapted bodies: none
#include "TESCondition_4a6c70.h"

// Unlinks the given item from the list and frees it.
void TESCondition::Function4a6c70(TESConditionItem* a_item)
{
    TESConditionItem* previous = nullptr;
    for (TESConditionItem* item = head; item; item = item->next) {
        if (item == a_item) {
            if (!previous) {
                head = item->next;
            } else {
                previous->next = item->next;
            }
            a_item->next = nullptr;
            delete a_item;
            return;
        }
        previous = item;
    }
}
