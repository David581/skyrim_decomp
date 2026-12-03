// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function5ecf40, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// 0x5ecf40 Function5ecf40
#include "FreeFunction_5ecf40.h"

inline Node5ecf40::~Node5ecf40()
{
    Function5ecf40(this, nullptr, nullptr);
}

// Clears the linked chain starting at node->next using destroyCallback or recursive deletion, then zeroes node->value.
void Function5ecf40(Node5ecf40* node, Node5ecf40::DestroyCallback destroyCallback, void* context)
{
    while (node->next != nullptr) {
        Node5ecf40* after = node->next->next;
        node->next->next = nullptr;
        if (destroyCallback != nullptr) {
            destroyCallback(node->next, context);
        } else {
            delete node->next;
        }
        node->next = after;
    }
    node->value = nullptr;
}
