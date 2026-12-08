// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallAndSocketConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkpBallAndSocketConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, RouterHeap, heap58, CreateConstraintData, createdData, byteCount, block, unk0c, unk20: GUESS(low)
// Adapted bodies: none known. The origin check reports hkReferencedObject::operator new as similar to momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t byteCount) = 0;
    virtual void  BlockFree(void* block, std::int32_t byteCount) = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    // 58
    hkMemoryAllocator* heap58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Havok objects come from the heap allocator of the calling thread's memory router.
inline hkMemoryAllocator& RouterHeap()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap58;
}

class hkReferencedObject
{
public:
    // Allocates from the thread's heap and records the block size in the object itself.
    static void* operator new(std::size_t byteCount)
    {
        auto* block = static_cast<hkReferencedObject*>(RouterHeap().BlockAlloc(static_cast<std::int32_t>(byteCount)));
        block->memSizeAndFlags = static_cast<std::uint16_t>(byteCount);
        return block;
    }

    static void operator delete(void* block, std::size_t byteCount)
    {
        RouterHeap().BlockFree(block, static_cast<std::int32_t>(byteCount));
    }

    virtual ~hkReferencedObject();

    // 08
    std::uint16_t memSizeAndFlags;
    // 0A
    std::int16_t referenceCount;
    std::uint32_t unk0c;
};

class hkpConstraintData : public hkReferencedObject
{
public:
    // 10
    std::uint64_t userData;
};

class hkpBallAndSocketConstraintData : public hkpConstraintData
{
public:
    hkpBallAndSocketConstraintData();

    // 20
    alignas(16) std::uint8_t unk20[0x50];
};
static_assert(0x70 == sizeof(hkpBallAndSocketConstraintData), "the allocation size the function requests");

class hkSerializableCinfo
{
public:
    // 08 in the derived info
    hkpConstraintData* createdData;
};

struct hkConstraintCinfo : public hkSerializableCinfo
{
public:
    virtual ~hkConstraintCinfo();
};

struct hkBallAndSocketConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the ball and socket constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
