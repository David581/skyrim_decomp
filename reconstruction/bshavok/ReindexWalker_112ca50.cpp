// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, run-time type information and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x112ca50 ReindexWalker_112ca50::NumberTerminals
// Adapted bodies: none
#include "ReindexWalker_112ca50.h"

// Numbers the terminals below a node one after the other, the right side first, and notes the old number of each.
// A node with a base of its own starts again at zero. Returns the next free number of the part the caller is in.
std::int32_t ReindexWalker_112ca50::NumberTerminals(ReindexNode* a_node, std::int32_t a_base, std::int32_t a_next)
{
    const std::int32_t nextOfCaller = a_next;
    a_node->isVisited = false;
    if (a_node->reindexBase >= 0) {
        a_next = 0;
        a_base = a_node->reindexBase;
    }
    if (target->output) {
        a_node->firstNumber = a_next;
    }
    if (a_node->isTerminal) {
        if (target->output) {
            a_node->terminal->oldNumber = a_node->terminal->number;
            ReindexEntry& entry = target->entries.ExpandOne();
            entry.newNumber = (a_base << 8) | a_next;
            entry.oldNumber = a_node->terminal->number;
            a_node->terminal->number = a_next;
            ++a_next;
        }
    } else {
        a_next = NumberTerminals(a_node->right, a_base, a_next);
        a_next = NumberTerminals(a_node->left, a_base, a_next);
    }
    if (target->output) {
        a_node->firstNumber = 0;
        a_node->endNumber = a_next;
    }
    return a_node->reindexBase < 0 ? a_next : nextOfCaller;
}
