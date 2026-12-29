// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSSpinLockGuard_9c2260.h and bscore/MemoryManager.h; sibling locations reported by the origin check, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9927c0 ScriptRunQueue::Add
// CI hash: 0x9927c0 ?Add@ScriptRunQueue@@QEAAXPEAURecord_992640@@@Z
// Adapted bodies: none
#include "ScriptRunQueue_9927c0.h"

// Puts the record in front of the head node, which is the end of the ring. The record is dropped when there is no memory.
void ScriptRunQueue::Add(Record_992640* a_record)
{
    BSSpinLockGuard guard(lock);
    if (head || CreateHead()) {
        Node* node = new Node;
        if (node) {
            node->record = a_record;
            node->next = head;
            node->previous = head->previous;
            head->previous->next = node;
            head->previous = node;
        }
    }
}
