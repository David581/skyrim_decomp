// Source exposure: mixed (the pinned image listing; names as in merged headers; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the fields follow the merged header bshavok/hkpSimulationIsland_b7b970.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLifoAllocator: EXE_RTTI
// BlockAlloc, BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impl, SlabSize, Cur, End, FirstNonLifoEnd: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkLifoAllocator_aa3430.h
// unk14, AllocateFromNewSlab: GUESS(low)
// Allocate, Free, Get, a_block, a_numBytes, block, next, taken: GUESS(low) STANDIN; the thread's allocator of temporary blocks that are given back in reverse order
#pragma once

#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Partial view of the stack allocator of a thread. Its address is what the thread's router slot holds.
// The merged StackMemory in bshavok/hkpSimulationIsland_b7b970.h and LifoAllocator_b02b90 in bshavok/NodeBatch_b02b90.h are
// views of the same class with the same inline take and give back; bshavok/hkLifoAllocator_aa3430.h declares it under this
// name with all its fields and the two inline functions, bshavok/hkLifoAllocator_aa2ed0.h without the two. Joining the views is
// open work.
class hkLifoAllocator
{
public:
    virtual ~hkLifoAllocator();                                           // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes);                    // 01
    virtual void  BlockFree(void* a_block, std::int32_t a_numBytes);      // 02, callee at 0xaa3430

    // The allocator of the calling thread.
    static hkLifoAllocator& Get() { return *static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot)); }

    // Takes a block from the current slab, or from a new one.
    void* Allocate(std::int32_t a_numBytes)
    {
        char* block = Cur;
        char* next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t taken = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + taken == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            // named with the class: a direct call, not one through the table
            hkLifoAllocator::BlockFree(a_block, taken);
        }
    }

    void* AllocateFromNewSlab(std::int32_t a_numBytes);  // callee at 0xaa31a0

    void*         impl;             // 08
    std::int32_t  SlabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         Cur;              // 18
    char*         End;              // 20
    void*         FirstNonLifoEnd;  // 28
};
