// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageWarpToMultiple, MovementMessageWarpToMultiple::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageWarpToMultiple, MovementMessageWarpToLocation, MovementMessage: EXE_RTTI
// BSTArrayHeapAllocator, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// warpTargets, block, room, unk0C, refCount: GUESS(low)
#pragma once

#include "../../../bscore/BSTArrayBase_86e2a0.h"
#include <cstddef>
#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();

    std::int32_t  refCount = 0;  // 08
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         block;   // 00
    std::uint32_t room;    // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
};

class MovementMessageWarpToLocation;

class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    MovementMessageWarpToMultiple();  // compared: 0x1217fc0
    ~MovementMessageWarpToMultiple() override;

    // 10
    BSTArray<MovementMessageWarpToLocation, BSTArrayHeapAllocator> warpTargets;
};
static_assert(offsetof(MovementMessageWarpToMultiple, warpTargets) == 0x10, "warpTargets offset");
static_assert(sizeof(MovementMessageWarpToMultiple) == 0x28, "MovementMessageWarpToMultiple size");
