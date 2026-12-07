// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// WarpDestinationArray1218310, WarpDestination1218310, Deallocate, heap, slotCapacity, unk0C, count, unk04, unk08, entries, item, total: GUESS(low); the stand-in array is named after its role and address because the owner of this array type is not established
#pragma once

#include <cstdint>

// One polymorphic 0x50-byte entry of the array; only its virtual destructor is used here.
class WarpDestination1218310
{
public:
    virtual ~WarpDestination1218310();

    std::uint8_t unk08[0x48];
};
static_assert(0x50 == sizeof(WarpDestination1218310), "entry size");

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();

    // Frees the heap block (the callee at 0xce0ed0).
    void Deallocate();

    // 00
    void* heap;
    // 08
    std::uint32_t slotCapacity;
    std::uint32_t unk0C;
};

struct BSTArrayBase
{
    ~BSTArrayBase();

    // 00
    std::uint32_t count;
    std::uint32_t unk04;
};

// An array of those entries in the engine's heap-allocated array layout.
class WarpDestinationArray1218310 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~WarpDestinationArray1218310();

    WarpDestination1218310* entries() const { return static_cast<WarpDestination1218310*>(heap); }
};
static_assert(0x18 == sizeof(WarpDestinationArray1218310), "array header size");

