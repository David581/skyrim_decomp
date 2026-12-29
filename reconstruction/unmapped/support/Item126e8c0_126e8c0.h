// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Item126e8c0, Item126e8c0::~Item126e8c0, PlainVector126e8c0, PlainVector126e8c0::~PlainVector126e8c0, Vector126e8c0, Vector126e8c0::~Vector126e8c0, Element12650a0, DestroyRange, Release126e8c0, a_first, a_last, a_block, first, last, end, vector00, vector18, vector30, vector70, vectorC0: GUESS(low)
// unk00, unk48, unk88, unkD8: GUESS(low); offsets from the image, purposes unknown
// unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkDC, unkE0, unkE4, unkE8, unkEC, unkF0, unkF4, unkF8, unkFC, unk100, unk104: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Allocator3356368.h"

// Gives memory back through the hooks.
inline void Release126e8c0(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// A vector whose elements need no destruction.
struct PlainVector126e8c0
{
    ~PlainVector126e8c0()
    {
        if (first) {
            Release126e8c0(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(PlainVector126e8c0) == 0x18, "PlainVector126e8c0 size");

// The element of the vectors that destroy theirs. It is 0x8D8 bytes long; its members are not known.
struct Element12650a0;

// A vector whose elements are destroyed by a function of their own.
struct Vector126e8c0
{
    ~Vector126e8c0()
    {
        if (first) {
            DestroyRange(first, last, *this);
            Release126e8c0(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    static void DestroyRange(Element12650a0* a_first, Element12650a0* a_last, Vector126e8c0& a_vector);  // callee at 0x12650a0

    Element12650a0* first;  // 00
    Element12650a0* last;   // 08
    Element12650a0* end;    // 10
};
static_assert(sizeof(Vector126e8c0) == 0x18, "Vector126e8c0 size");

// 0x108 bytes. Another view of it is Item108 in HookedVector_12735a0.h, whose destructor is this function.
struct Item126e8c0
{
    ~Item126e8c0();

    Vector126e8c0      vector00;  // 00
    Vector126e8c0      vector18;  // 18
    PlainVector126e8c0 vector30;  // 30
    std::uint32_t      unk48;     // 48
    std::uint32_t      unk4C;     // 4C
    std::uint32_t      unk50;     // 50
    std::uint32_t      unk54;     // 54
    std::uint32_t      unk58;     // 58
    std::uint32_t      unk5C;     // 5C
    std::uint32_t      unk60;     // 60
    std::uint32_t      unk64;     // 64
    std::uint32_t      unk68;     // 68
    std::uint32_t      unk6C;     // 6C
    PlainVector126e8c0 vector70;  // 70
    std::uint32_t      unk88;     // 88
    std::uint32_t      unk8C;     // 8C
    std::uint32_t      unk90;     // 90
    std::uint32_t      unk94;     // 94
    std::uint32_t      unk98;     // 98
    std::uint32_t      unk9C;     // 9C
    std::uint32_t      unkA0;     // A0
    std::uint32_t      unkA4;     // A4
    std::uint32_t      unkA8;     // A8
    std::uint32_t      unkAC;     // AC
    std::uint32_t      unkB0;     // B0
    std::uint32_t      unkB4;     // B4
    std::uint32_t      unkB8;     // B8
    std::uint32_t      unkBC;     // BC
    PlainVector126e8c0 vectorC0;  // C0
    std::uint32_t      unkD8;     // D8
    std::uint32_t      unkDC;     // DC
    std::uint32_t      unkE0;     // E0
    std::uint32_t      unkE4;     // E4
    std::uint32_t      unkE8;     // E8
    std::uint32_t      unkEC;     // EC
    std::uint32_t      unkF0;     // F0
    std::uint32_t      unkF4;     // F4
    std::uint32_t      unkF8;     // F8
    std::uint32_t      unkFC;     // FC
    std::uint32_t      unk100;    // 100
    std::uint32_t      unk104;    // 104
};
static_assert(offsetof(Item126e8c0, vectorC0) == 0xC0, "vectorC0 offset");
static_assert(sizeof(Item126e8c0) == 0x108, "the distance between two items");
