// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSSpinLockGuard_9c2260.h and bscore/MemoryManager.h; sibling locations reported by the origin check, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_e_o2.cpp:506 resembles Node::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ScriptRunQueue, Node, Add, CreateHead, lock, head, next, previous, record, a_record: GUESS(low); the console's execute command is the caller
// Record_992640: from unmapped/support/FreeFunction_992640.h, labelled there
// BSSpinLock, BSSpinLockGuard, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "bscore/BSSpinLockGuard_9c2260.h"
#include "bscore/MemoryManager.h"

struct Record_992640;

// The scripts typed in the console that still have to run: a ring of nodes behind a lock. The merged
// bscore/RefHolder2ef5f0.h has the one object as EventSource992740, with two unknown words in place of these members.
class ScriptRunQueue
{
public:
    // Puts the record at the end of the queue.
    void Add(Record_992640* a_record);  // compared: 0x9927c0

private:
    struct Node
    {
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        Node*          next;      // 00
        Node*          previous;  // 08
        Record_992640* record;    // 10
    };
    static_assert(sizeof(Node) == 0x18, "Node size");

    // Makes the head node. False when there is no memory for it.
    bool CreateHead()
    {
        head = new Node;
        if (head) {
            head->next = head;
            head->previous = head;
        }
        return head != nullptr;
    }

    BSSpinLock lock;  // 00
    Node*      head;  // 08; it holds no record
};
static_assert(sizeof(ScriptRunQueue) == 0x10, "ScriptRunQueue size");
