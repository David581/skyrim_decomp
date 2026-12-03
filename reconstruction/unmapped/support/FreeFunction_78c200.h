// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Function78c200, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Node78c200, Function78c200, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Node78c200
{
    using DestroyCallback = void (*)(Node78c200*, void*);

    void* value;       // 0x00
    Node78c200* next;  // 0x08

    ~Node78c200();
};

static_assert(sizeof(Node78c200) == 0x10, "Node78c200 size");

void Function78c200(Node78c200* node, Node78c200::DestroyCallback destroyCallback, void* context);
