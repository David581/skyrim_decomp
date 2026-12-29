// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: MovementMessageActorCollision::MovementMessageActorCollision from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_o2.cpp:145
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActorCollision: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted, refCount, hOtherActor: GUESS(low); from the merged unit MovementMessageActorCollision_7a6ad0.h, whose class has only the constructor that takes a handle
#pragma once

#include <cstddef>
#include <cstdint>

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

class MovementMessageActorCollision : public BSIntrusiveRefCounted
{
public:
    MovementMessageActorCollision();
    virtual ~MovementMessageActorCollision();  // 00

    std::uint32_t unk0C;        // 0C
    std::uint32_t hOtherActor;  // 10
};
static_assert(offsetof(MovementMessageActorCollision, refCount) == 0x08, "MovementMessageActorCollision::refCount offset");
static_assert(offsetof(MovementMessageActorCollision, hOtherActor) == 0x10, "MovementMessageActorCollision::hOtherActor offset");
