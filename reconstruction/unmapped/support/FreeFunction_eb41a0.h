// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17f6b0 (unmapped/support/FreeFunction_17f6b0): source copied, names replaced by placeholders.
// Adapted bodies: Functioneb41a0, treated as adapted: shaped like BSSimpleList::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: CC0-1.0
// Nodeeb41a0, Functioneb41a0, value, next, node, destroyCallback, context: GUESS(low)
#pragma once

struct Nodeeb41a0
{
    using DestroyCallback = void (*)(Nodeeb41a0*, void*);

    void* value;       // 0x00
    Nodeeb41a0* next;  // 0x08

    ~Nodeeb41a0();
};

static_assert(sizeof(Nodeeb41a0) == 0x10, "Nodeeb41a0 size");

void Functioneb41a0(Nodeeb41a0* node, Nodeeb41a0::DestroyCallback destroyCallback, void* context);
