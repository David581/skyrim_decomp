// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; sibling symbol map; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the merged unmapped/support/ProjectilePickCache_7f64c0.h; the lock guard and the allocation follow the merged code named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock_7f6500, from WorldLock of the merged bshavok/bhkWorld_109ae50.h; AllocateFromThreadStack, from hkLifoAllocator::AllocateFromSlab of the merged gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h
// names: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); ProjectilePickCache_7f6500
// names: SYMBOLS(tesv-2013-map); bhkWorld_7f6500::LockForWrite, bhkWorld_7f6500::UnlockForWrite; as in the merged bshavok/bhkWorld_109ae50.h
// names: STANDIN GUESS(low); bhkWorld_7f6500, WorldLock_7f6500 and its members, WorldLockMode_7f6500 and its values, kHavokWorldScale, Scale, AllocateFromThreadStack, ComputeStridedBounds, NiPoint3_7f6500, data, capacity, unk1C, a_*, owner, allocator, size, block, next, bounds, lock, cacheSize; the function is named as in the merged FreeFunction_aa7b10.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h"

// The box around points that stand a_stride bytes apart. Declared again: the merged header of this function brings
// another definition of the box.
void ComputeStridedBounds(const float* a_points, int a_count, int a_stride, hkAabb& a_result);  // callee at 0xaa7b10

// A place in the game world.
struct NiPoint3_7f6500
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_7f6500) == 0xC, "NiPoint3_7f6500 size");

// The engine's physics world with the two calls that the included view does not have.
class bhkWorld_7f6500 : public bhkWorld
{
public:
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode_7f6500 : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock_7f6500
{
public:
    WorldLock_7f6500(bhkWorld* a_owner, WorldLockMode_7f6500 a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            if (world) {
                bhkWorld_7f6500* const owner = static_cast<bhkWorld_7f6500*>(world->getUserData());
                if (mode == WorldLockMode_7f6500::kRead) {
                    if (owner) {
                        owner->Function104fca0();
                    }
                } else {
                    if (owner) {
                        owner->LockForWrite();
                    }
                }
            }
        } else {
            world = nullptr;
        }
    }

    // Gives the lock back and leaves the guard released.
    ~WorldLock_7f6500()
    {
        if (world) {
            bhkWorld_7f6500* const owner = static_cast<bhkWorld_7f6500*>(world->getUserData());
            if (mode == WorldLockMode_7f6500::kRead) {
                if (owner) {
                    owner->Function104fcc0();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode_7f6500::kReleased;
        }
    }

    ahkpWorld*           world;  // 00
    WorldLockMode_7f6500 mode;   // 08
};

// How many Havok units a game unit has.
constexpr float kHavokWorldScale = 0.0142875f;

// Multiplies all places of a vector by a number.
inline void Scale(hkVector4& a_vector, float a_factor)
{
    // SIMD: the four places of a Havok vector are one value
    a_vector.quad = _mm_mul_ps(a_vector.quad, _mm_set1_ps(a_factor));
}

// Takes a_size bytes, rounded up to 128, from the calling thread's stack allocator.
inline void* AllocateFromThreadStack(std::int32_t a_size)
{
    hkLifoAllocator&   allocator = GetMemoryRouter().stack;
    const std::int32_t size = (a_size + 127) & ~127;
    void*              block = allocator.cur;
    void* const        next = static_cast<char*>(block) + size;
    if (size <= allocator.slabSize && next <= allocator.end) {
        allocator.cur = next;
    } else {
        block = allocator.AllocateFromNewSlab(size);
    }
    return block;
}

// Remembers what the physics world holds around the path of a projectile, so that several casts can share it. Declared
// again: the merged views have no constructor with a world, and their base class is not the one of the included header.
class ProjectilePickCache_7f6500 : public NiRefObject
{
public:
    ProjectilePickCache_7f6500(const NiPoint3_7f6500* a_points, std::uint32_t a_count, bhkWorld* a_world);  // compared: 0x7f6500
    ~ProjectilePickCache_7f6500() override;

    unsigned char* data;      // 10
    std::int32_t   capacity;  // 18
    std::uint32_t  unk1C;     // 1C
};
static_assert(offsetof(ProjectilePickCache_7f6500, data) == 0x10, "data offset");
static_assert(offsetof(ProjectilePickCache_7f6500, capacity) == 0x18, "capacity offset");
