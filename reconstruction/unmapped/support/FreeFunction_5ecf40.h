// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function5ecf40, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node5ecf40, Function5ecf40, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node5ecf40
{
    using DestroyCallback = void (*)(Node5ecf40*, void*);

    void* value;       // 0x00
    Node5ecf40* next;  // 0x08

    ~Node5ecf40();
};

static_assert(sizeof(Node5ecf40) == 0x10, "Node5ecf40 size");

void Function5ecf40(Node5ecf40* node, Node5ecf40::DestroyCallback destroyCallback, void* context);
