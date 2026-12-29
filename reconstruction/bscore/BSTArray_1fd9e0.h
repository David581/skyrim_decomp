// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names through the merged BSNavmesh_11df2c0.h; community headers and sibling game code, fo4-private@1b765c70, through the merged BSTArray_3aa130.h).
// Code origin: written from the pinned image listing, after the merged twin 0x15123a0 (reconstruction/bscore/BSTArray_RE__NiPointer_RE__BSLight.cpp); the template follows BSTArray in the merged reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_1fd9e0: STANDIN EXE_RTTI; the engine BSTArray with the step that builds a run of elements, which the merged BSTArray_3aa130.h does not have
// Add, ConstructItems: SYMBOLS(tesv-2013-map)
// Entry1fd9e0, unk00, unk08, kNoIndex, T, A, U, a_item, a_start, a_count, a_value: GUESS(low); a 16-byte element that is copied as a whole
#pragma once

#include <cstdint>
#include <new>

#include "bscore/BSTArray_3aa130.h"

struct Entry1fd9e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Entry1fd9e0) == 0x10, "element size");

template <class T, class A>
class BSTArray_1fd9e0 : public A, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Appends a copy of the item and gives back its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != kNoIndex) {
            ConstructItems<const T&>(index, 1, a_item);
        }
        return index;
    }

    // Builds a run of elements from one value.
    template <class U>
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, U a_value)
    {
        T* element = static_cast<T*>(A::QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) T(a_value);
        }
    }
};
static_assert(sizeof(BSTArray_1fd9e0<Entry1fd9e0, BSTArrayHeapAllocator>) == 0x18, "array size");
