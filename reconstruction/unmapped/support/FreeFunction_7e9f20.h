// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function7e9f20, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node7e9f20, Function7e9f20, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node7e9f20
{
    using DestroyCallback = void (*)(Node7e9f20*, void*);

    void* value;       // 0x00
    Node7e9f20* next;  // 0x08

    ~Node7e9f20();
};

static_assert(sizeof(Node7e9f20) == 0x10, "Node7e9f20 size");

void Function7e9f20(Node7e9f20* node, Node7e9f20::DestroyCallback destroyCallback, void* context);
