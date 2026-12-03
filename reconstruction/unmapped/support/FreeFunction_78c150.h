// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function78c150, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node78c150, Function78c150, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node78c150
{
    using DestroyCallback = void (*)(Node78c150*, void*);

    void* value;       // 0x00
    Node78c150* next;  // 0x08

    ~Node78c150();
};

static_assert(sizeof(Node78c150) == 0x10, "Node78c150 size");

void Function78c150(Node78c150* node, Node78c150::DestroyCallback destroyCallback, void* context);
