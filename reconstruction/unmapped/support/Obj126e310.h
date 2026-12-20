// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126e310, Function126e310, Element126e310: GUESS(low) STANDIN; a range of 0x5A8-byte elements constructed in place; classes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Element126e310
{
public:
    Element126e310();

    // the class allocator set, as classes on the game heap declare it (compare the reference-counted
    // base in bshavok/hkbNode.h): heap allocation and release, and the placement form for preallocated storage
    static void* operator new(std::size_t a_size);
    static void operator delete(void* a_block);
    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

    void* unk00;  // 00
    void* unk08;  // 08
    std::uint8_t unk10[0x598];  // 10
};

class Obj126e310
{
public:
    void Function126e310();

    Element126e310* first;  // 00
    Element126e310* last;   // 08
};
