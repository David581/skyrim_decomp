// Source exposure: mixed (the pinned image listing; RTTI of the class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pathing: EXE_RTTI
// Creator4db760, Creator4db760::Function4db760, Pathing::Pathing, g_heapGuard369ac98, g_heapState369a810, EnsureHeap_cde810, AllocateFromHeap_cde250, PathingBlock4db760, unk00, unk08, unk10, unk18, unk48: GUESS(low)
// The layout follows the neighbouring destructor unit at 0x4e0dc0, which works on an object of the same size next to this constructor: a table pointer, two words and two blocks of 0x30 bytes.
// The compared function runs on a creator object that it never reads, so it sits on a placeholder class.
#pragma once

#include <cstddef>
#include <cstdint>

// Process-wide heap behind operator new; set up on first use.
extern std::uint32_t g_heapGuard369ac98;
extern std::uint8_t  g_heapState369a810[1];
void  EnsureHeap_cde810(void* a_heap, std::uint32_t* a_gate);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);

struct PathingBlock4db760
{
    std::uint64_t unk00[6];
};
static_assert(0x30 == sizeof(PathingBlock4db760), "pathing block size");

class Pathing
{
public:
    explicit Pathing(std::uint32_t a_flags);

    static void* operator new(std::size_t a_size) throw()
    {
        if (g_heapGuard369ac98 != 2u) {
            EnsureHeap_cde810(g_heapState369a810, &g_heapGuard369ac98);
        }
        return AllocateFromHeap_cde250(g_heapState369a810, a_size, 0u, false);
    }

    // 00
    const void* unk00;
    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
    // 18
    PathingBlock4db760 unk18;
    // 48
    PathingBlock4db760 unk48;
};
static_assert(0x78 == sizeof(Pathing), "pathing object size");

// Placeholder for the unknown creator object the compared function runs on.
class Creator4db760
{
public:
    // Builds one Pathing for the given flags; the receiver is not consulted.
    Pathing* Function4db760(std::uint32_t a_flags);
};
