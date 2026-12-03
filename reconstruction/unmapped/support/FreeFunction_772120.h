// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function772120, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node772120, Function772120, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node772120
{
    using DestroyCallback = void (*)(Node772120*, void*);

    void* value;       // 0x00
    Node772120* next;  // 0x08

    ~Node772120();
};

static_assert(sizeof(Node772120) == 0x10, "Node772120 size");

void Function772120(Node772120* node, Node772120::DestroyCallback destroyCallback, void* context);
