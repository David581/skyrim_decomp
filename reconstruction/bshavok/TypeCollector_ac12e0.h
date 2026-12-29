// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TypeCollector_ac12e0, PointerSet_ac12e0, TypedItem_ac12e0, CollectTypes, Find, Insert, Clear, elements, numElements, hashModulus, type, unk00, a_allocator, a_key, a_value, a_items, a_types, item, seen, i: GUESS(low) STANDIN
// hkArray, hkMemoryAllocator, g_containerHeapAllocator: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Remembers addresses.
class PointerSet_ac12e0
{
public:
    PointerSet_ac12e0() :
        elements(nullptr),
        numElements(0),
        hashModulus(-1)
    {}
    ~PointerSet_ac12e0();  // callee at 0xaa6510

    // The place of a key; one after the last place when it is not there.
    std::int32_t Find(const void* a_key) const;                                                    // callee at 0xaa6700
    void         Insert(hkMemoryAllocator& a_allocator, const void* a_key, std::uint64_t a_value);  // callee at 0xaa6a60
    void         Clear(hkMemoryAllocator& a_allocator);                                             // callee at 0xaa66b0

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C, the number of places less one
};
static_assert(sizeof(PointerSet_ac12e0) == 0x10, "PointerSet_ac12e0 size");

struct TypedItem_ac12e0
{
    std::uint8_t unk00[0x28];  // 00
    const void*  type;         // 28
};
static_assert(offsetof(TypedItem_ac12e0, type) == 0x28, "type offset");

class TypeCollector_ac12e0
{
public:
    // Lists the types of some items, each one once.
    void CollectTypes(const hkArray<TypedItem_ac12e0*>& a_items, hkArray<const void*>& a_types);
};
