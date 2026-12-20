// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1378be0, Function1378be0, Element1378be0: GUESS(low) STANDIN; a range of 0x2040-byte elements constructed in place; classes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Element1378be0
{
public:
    Element1378be0();

    // the class allocator set, as classes on the game heap declare it (compare the reference-counted
    // base in bshavok/hkbNode.h): heap allocation and release, and the placement form for preallocated storage
    static void* operator new(std::size_t a_size);
    static void operator delete(void* a_block);
    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

    void* unk00;  // 00
    void* unk08;  // 08
    std::uint8_t unk10[0x2030];  // 10
};

class Obj1378be0
{
public:
    void Function1378be0();

    Element1378be0* first;  // 00
    Element1378be0* last;   // 08
};
