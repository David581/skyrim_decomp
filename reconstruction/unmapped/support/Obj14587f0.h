// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14587f0, Function14587f0, Element14587f0: GUESS(low) STANDIN; a range of 0x50-byte elements constructed in place; classes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Element14587f0
{
public:
    Element14587f0();

    // the class allocator set, as classes on the game heap declare it (compare the reference-counted
    // base in bshavok/hkbNode.h): heap allocation and release, and the placement form for preallocated storage
    static void* operator new(std::size_t a_size);
    static void operator delete(void* a_block);
    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

    void* unk00;  // 00
    void* unk08;  // 08
    std::uint8_t unk10[0x40];  // 10
};

class Obj14587f0
{
public:
    void Function14587f0();

    Element14587f0* first;  // 00
    Element14587f0* last;   // 08
};
