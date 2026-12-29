// Source exposure: mixed (the pinned image listing; the declarations of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// PooledObjects_222a20, Destroy, a_objects, Source222a20, first, second, source, key, unk40: GUESS(low) STANDIN; its owner keeps these in a list and looks for one by the pointer at 0x38
// Array222980, ArrayBase222980, RefPtr222980, RefObject222980, Reset: from Array222980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Array222980.h"

// The object that the pool owns beside the two arrays.
class Source222a20
{
public:
    virtual ~Source222a20();  // 00
};

// Two arrays of counted objects that belong to one key.
class PooledObjects_222a20
{
public:
    ~PooledObjects_222a20();

    static void Destroy(PooledObjects_222a20* a_objects);

    Array222980   first;   // 00
    Array222980   second;  // 18
    Source222a20* source;  // 30
    void*         key;     // 38
    std::uint64_t unk40;   // 40
};
static_assert(offsetof(PooledObjects_222a20, source) == 0x30, "PooledObjects_222a20::source offset");
static_assert(sizeof(PooledObjects_222a20) == 0x48, "PooledObjects_222a20 size");
