// Source exposure: mixed (the pinned image listing; community declarations; project cell units).
// Code origin: original reconstruction from the pinned image listing; the spin lock follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::spinLock, TESObjectCELL::references, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the import
// TESObjectCELL::FindReference2c4f50, ReferenceTable, ReferenceTable::entries, ReferenceEntries, ReferenceEntries::Walk2cf710, ReferenceSlot, ReferenceSlot::reference, ReferenceSlot::next, ReferenceSlotBlock, ReferenceSlotBlock::blockHeader, ReferenceSlotBlock::slots, slotCount, freeCount, lastFree, chainEnd, block: GUESS(low)
// FindVisit, FindVisitRef, found, visit, owningThread, lockCount, threadID, unk00, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauses = 0);

    void Unlock()
    {
        // lock protocol: the fence orders the owner read after earlier loads.
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // lock protocol: the cleared owner is published before the count is released.
                _mm_mfence();
                // the last holder releases the count atomically, as the engine lock does
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // a nested holder drops one level of the recursive count atomically
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};
static_assert(sizeof(BSSpinLock) == 0x8, "spin lock is 8 bytes");

class TESObjectREFR;

// The per-reference test. The walker at 0x2cf710 is specialised for it and inlines its body,
// so only the captured state is known here: the reference it settles on.
struct FindVisit
{
    bool operator()(TESObjectREFR* reference) const;

    TESObjectREFR*& found;
};

// The walker takes the visitor through this holder.
struct FindVisitRef
{
    const FindVisit* visit;
};

// One slot of the reference set: the reference and the next slot in its chain.
struct ReferenceSlot
{
    // 00
    TESObjectREFR* reference;
    // 08
    ReferenceSlot* next;
};

// The heap allocator part of the set: the slot block.
struct ReferenceSlotBlock
{
    // 00
    std::uint64_t blockHeader;
    // 08
    ReferenceSlot* slots;
};

// The set's counters, end marker and slot block; the walker takes this part, eight bytes into the table.
struct ReferenceEntries
{
    void Walk2cf710(const FindVisitRef& visit);

    // 00 (table +08)
    std::uint32_t unk00;
    // 04 (table +0C): number of slots, a power of two
    std::uint32_t slotCount;
    // 08 (table +10): number of free slots
    std::uint32_t freeCount;
    // 0C (table +14): last free index
    std::uint32_t lastFree;
    // 10 (table +18): the chain end marker
    const ReferenceSlot* chainEnd;
    // 18 (table +20)
    ReferenceSlotBlock block;
};
static_assert(0x28 == sizeof(ReferenceEntries), "the walked part of the set spans 0x28 bytes");

// The cell's reference set: a scatter table of counted reference pointers in the game, modelled
// here only as far as its layout; the counters follow the community scatter table's layout.
struct ReferenceTable
{
    // 00
    std::uint64_t unk00;
    // 08
    ReferenceEntries entries;
};
static_assert(0x30 == sizeof(ReferenceTable), "the reference table spans 0x30 bytes");

class TESObjectCELL
{
public:
    // Guess: the reference the visitor settles on, or null; the walk runs under the cell lock.
    TESObjectREFR* FindReference2c4f50();

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable references;
    std::uint8_t unkB8[0x68];
    // 120
    BSSpinLock spinLock;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the cell lock sits at 0x120");
