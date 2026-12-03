// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function442ce0, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node442ce0, Function442ce0, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node442ce0
{
    using DestroyCallback = void (*)(Node442ce0*, void*);

    void* value;       // 0x00
    Node442ce0* next;  // 0x08

    ~Node442ce0();
};

static_assert(sizeof(Node442ce0) == 0x10, "Node442ce0 size");

void Function442ce0(Node442ce0* node, Node442ce0::DestroyCallback destroyCallback, void* context);
