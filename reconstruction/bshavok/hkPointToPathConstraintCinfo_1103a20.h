// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPointToPathConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpConstraintData, hkReferencedObject, hkpPointToPathConstraintData: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, RouterHeap, heap58, CreateConstraintData, createdData, pathDataStorage, requestedBytes, memory: GUESS(low)
// Adapted bodies: none known. The origin check reports hkReferencedObject::operator new as similar to momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk00, unk0c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t requestedBytes) = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    // 58
    hkMemoryAllocator* heap58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The heap allocator of the calling thread's memory router.
inline hkMemoryAllocator& RouterHeap()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap58;
}

class hkReferencedObject
{
public:
    // Takes the block from the thread's heap and remembers its size inside the object.
    static void* operator new(std::size_t requestedBytes)
    {
        auto* memory = static_cast<hkReferencedObject*>(RouterHeap().BlockAlloc(static_cast<std::int32_t>(requestedBytes)));
        memory->memSizeAndFlags = static_cast<std::uint16_t>(requestedBytes);
        return memory;
    }

    // Returns a block of the given size to the thread's heap.
    static void operator delete(void* memory, std::size_t requestedBytes);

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

class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    hkpPointToPathConstraintData();

    // 20
    alignas(16) std::uint8_t pathDataStorage[0xA0];
};
static_assert(0xC0 == sizeof(hkpPointToPathConstraintData), "size of the block the info asks the heap for");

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

struct hkPointToPathConstraintCinfo : public hkConstraintCinfo
{
public:
    // Builds the point-to-path constraint data on first use and reports how large it is.
    std::uint32_t CreateConstraintData();
};
