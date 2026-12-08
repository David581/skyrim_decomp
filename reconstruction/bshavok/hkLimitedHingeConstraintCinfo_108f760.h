// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLimitedHingeConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpLimitedHingeConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, heap58, routerSlot, unk10, CreateConstraintData, createdData, byteCount, block: GUESS(low)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long routerSlot);

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t byteCount) = 0;
    virtual void BlockFree(void* block, std::int32_t byteCount) = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    // 58
    hkMemoryAllocator* heap58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

class hkReferencedObject
{
public:
    // Havok objects come from the heap of the calling thread's memory router and
    // remember their allocation size for the matching free.
    static void* operator new(std::size_t byteCount)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkReferencedObject*>(router->heap58->BlockAlloc(static_cast<std::int32_t>(byteCount)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(byteCount);
        return object;
    }

    static void operator delete(void* block, std::size_t byteCount)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->heap58->BlockFree(block, static_cast<std::int32_t>(byteCount));
    }

    virtual ~hkReferencedObject();

    // 08
    std::uint16_t memSizeAndFlags;
    // 0A
    std::int16_t referenceCount;
};

class hkpConstraintData : public hkReferencedObject
{
};

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    hkpLimitedHingeConstraintData();

    std::uint8_t unk10[0x100];
};
static_assert(0x110 == sizeof(hkpLimitedHingeConstraintData), "the allocation size the function requests");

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

struct hkLimitedHingeConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
