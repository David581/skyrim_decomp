// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function4a32a0, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node4a32a0, Function4a32a0, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node4a32a0
{
    using DestroyCallback = void (*)(Node4a32a0*, void*);

    void* value;       // 0x00
    Node4a32a0* next;  // 0x08

    ~Node4a32a0();
};

static_assert(sizeof(Node4a32a0) == 0x10, "Node4a32a0 size");

void Function4a32a0(Node4a32a0* node, Node4a32a0::DestroyCallback destroyCallback, void* context);
