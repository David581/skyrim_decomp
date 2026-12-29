// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function122ee40, SmallArray122ee40, BSTSmallArray122ee40, BSTSmallArray122ee40::GetData, BSTSmallArray122ee40::capacity, BSTSmallArray122ee40::heap, BSTSmallArray122ee40::local, BSTSmallArray122ee40::size, a_array, a_start, a_count: GUESS(low)
// The elements are SmallArrayHolder1247d70 of the merged unit bscore/BSTSmallArray_cd27f0.h, whose destructor is the function called here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_cd27f0.h"

// A small array whose elements have a destructor; the array class of the included header is for plain elements only. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray122ee40
{
public:
    // The elements, wherever they are kept.
    T* GetData() { return capacity < 0 ? reinterpret_cast<T*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        T*                       heap;
        alignas(T) unsigned char local[sizeof(T) * Count];
    };  // 08
    std::uint32_t size;  // 2A8 for four elements of 0xA8 bytes
};

using SmallArray122ee40 = BSTSmallArray122ee40<SmallArrayHolder1247d70, 4>;
static_assert(sizeof(SmallArrayHolder1247d70) == 0xA8, "SmallArrayHolder1247d70 size");
static_assert(offsetof(SmallArray122ee40, size) == 0x2A8, "BSTSmallArray122ee40::size offset");

void Function122ee40(SmallArray122ee40& a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x122ee40
