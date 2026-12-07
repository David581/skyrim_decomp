// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessageWarpToMultiple, MovementMessage, MovementMessageWarpToLocation: EXE_RTTI
// MovementMessage::~MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// LocationsA, BSTArray, BSTArrayHeapAllocator: SYMBOLS(fo4-pdb)
// unk08, unk0C, unk14, items, slotCount, usedCount: GUESS(low)
#pragma once

#include <cstdint>

class MovementMessageWarpToLocation;
class BSTArrayHeapAllocator;

template <class T, class Allocator>
class BSTArray
{
public:
    BSTArray();
    ~BSTArray();

    T*            items;
    std::uint32_t slotCount;
    std::uint32_t unk0C;
    std::uint32_t usedCount;
    std::uint32_t unk14;
};

class MovementMessage
{
public:
    MovementMessage();
    virtual ~MovementMessage();

    std::uint64_t unk08;
};

class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    MovementMessageWarpToMultiple();
    ~MovementMessageWarpToMultiple() override {}

    // 10
    BSTArray<MovementMessageWarpToLocation, BSTArrayHeapAllocator> LocationsA;
};
static_assert(0x28 == sizeof(MovementMessageWarpToMultiple), "the deleting destructor frees 0x28 bytes");
