// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryRouteraa93d0: GUESS(low) STANDIN; a view of the memory router with the one field used here
// hkMemoryAllocator, g_hkMemoryRouterTlsSlot, TlsGetValue: from bshavok/hkMemoryAllocator_aaa830.h and bshavok/hkMemorySystem_abfb00.h, labelled there
// heap, unk00, MemoryTrackeraa93d0, AddChunk, TrackArray_aa93d0, kArrayChunk, a_owner, a_block, a_count, a_capacity, a_elementSize, a_tracker, a_size, a_kind, a_used, router, size: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low); slots not called here
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstdint>

#include "bshavok/hkMemoryAllocator_aaa830.h"
#include "bshavok/hkMemorySystem_abfb00.h"

struct MemoryRouteraa93d0
{
    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    std::uint64_t      unk28;  // 28
    std::uint64_t      unk30;  // 30
    std::uint64_t      unk38;  // 38
    std::uint64_t      unk40;  // 40
    std::uint64_t      unk48;  // 48
    std::uint64_t      unk50;  // 50
    hkMemoryAllocator* heap;   // 58
};

class MemoryTrackeraa93d0
{
public:
    virtual void Slot00();                                                                               // 00
    virtual void Slot01();                                                                               // 01
    virtual void Slot02();                                                                               // 02
    virtual void Slot03();                                                                               // 03
    virtual void Slot04();                                                                               // 04
    virtual void AddChunk(int a_kind, const void* a_owner, const void* a_block, int a_used, int a_size);  // 05
};

// Tells the tracker about the storage of an array: the bytes in use and the bytes the heap gave.
void TrackArray_aa93d0(const void* a_owner, const void* a_block, int a_count, int a_capacity, int a_elementSize, MemoryTrackeraa93d0* a_tracker);  // compared: 0xaa93d0
