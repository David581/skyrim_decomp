// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function6eff50, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node6eff50, Function6eff50, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node6eff50
{
    using DestroyCallback = void (*)(Node6eff50*, void*);

    void* value;       // 0x00
    Node6eff50* next;  // 0x08

    ~Node6eff50();
};

static_assert(sizeof(Node6eff50) == 0x10, "Node6eff50 size");

void Function6eff50(Node6eff50* node, Node6eff50::DestroyCallback destroyCallback, void* context);
