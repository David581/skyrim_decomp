// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLifoAllocator, hkMemoryAllocator: EXE_RTTI
// Allocate, Free, a_block, next, taken: from bshavok/hkLifoAllocator_bf6460.h, labelled there; the merged view of this class that has both functions
// Adapted bodies: hkLifoAllocator::Allocate and hkLifoAllocator::Free, from the merged bshavok/hkLifoAllocator_bf6460.h
// sub_1409C7AF0: CRASHLOGGER_PDB(59818@2026.10.24)
// ~hkMemoryAllocator, BlockAlloc, BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// Implementation::unk00, largeAllocCount, hkLifoAllocator::unk14, AllocateFromNewSlab, a_numBytes, a_ptr, Functionaa32e0, Functionaa3480, sizeBytes, block, alignedBytes: GUESS(low)
#pragma once

#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t sizeBytes) = 0;
    virtual void  BlockFree(void* block, std::int32_t sizeBytes) = 0;

    // Frees a block that remembers its own size.
    void sub_1409C7AF0(void* a_ptr);  // callee at 0xaa3a70
};

struct Implementation
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    std::int32_t largeAllocCount;
};

class hkLifoAllocator : public hkMemoryAllocator
{
public:
    void* BlockAlloc(std::int32_t sizeBytes) override;
    void  BlockFree(void* block, std::int32_t sizeBytes) override;

    void* AllocateFromNewSlab(std::int32_t a_numBytes);  // callee at 0xaa31a0

    // Takes a block from the current slab, or from a new one.
    void* Allocate(std::int32_t a_numBytes)
    {
        void* const block = Cur;
        void* const next = static_cast<char*>(block) + a_numBytes;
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
            Cur = a_block;
        } else {
            // named with the class: a direct call, not one through the table
            hkLifoAllocator::BlockFree(a_block, taken);
        }
    }
    void Functionaa32e0();
    void Functionaa3480(void* block, std::int32_t alignedBytes);

    // 08
    Implementation* impl;
    // 10
    std::int32_t SlabSize;
    // 14
    std::uint32_t unk14;
    // 18
    void* Cur;
    // 20
    void* End;
    // 28
    void* FirstNonLifoEnd;
    // 30
    void* CachedEmptySlab;
    // 38
    hkMemoryAllocator* SlabAllocator;
    // 40
    hkMemoryAllocator* LargeAllocator;
    // 48
    hkMemoryAllocator* InternalAllocator;
};
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");
