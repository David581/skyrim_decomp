// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBreakableConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, ahkpBreakableConstraintData, hkpBreakableConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, memSizeAndFlags, referenceCount, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, RouterHeapAlloc, heap58, CreateConstraintData, createdData, BridgeAtom, atomType, unk20, unk28, unk38, unk3a, ownerInstance, breakThreshold, removeOnBreak, restoreVelocity: GUESS(low)
// atoms, unk00, unk0c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/AutoMemContext.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes) = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    // 58
    hkMemoryAllocator* heap58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Havok objects come from the heap allocator of the calling thread's memory router.
inline void* RouterHeapAlloc(std::int32_t a_bytes)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    return router->heap58->BlockAlloc(a_bytes);
}

class hkReferencedObject
{
public:
    hkReferencedObject() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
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
    hkpConstraintData() : userData(0) {}

    // 10
    std::uint64_t userData;
};

// The atom that hands the solver over to the wrapped constraint.
struct BridgeAtom
{
    BridgeAtom() : atomType(1) {}

    // 00
    std::uint16_t atomType;
    // 08
    void* unk20;
    // 10
    hkpConstraintData* unk28;
};

class hkpBreakableConstraintData : public hkpConstraintData
{
public:
    hkpBreakableConstraintData() : ownerInstance(nullptr) {}

    // 18
    BridgeAtom atoms;
    // 30
    void* ownerInstance;
    // 38
    std::uint16_t unk38;
    std::uint16_t unk3a;
    // 3C
    float breakThreshold;
    // 40
    bool removeOnBreak;
    bool restoreVelocity;
};

class ahkpBreakableConstraintData : public hkpBreakableConstraintData
{
public:
    // The game's subclass sets its own break defaults over the base's.
    ahkpBreakableConstraintData()
    {
        breakThreshold = 10.0f;
        removeOnBreak = false;
        restoreVelocity = false;
    }
    ~ahkpBreakableConstraintData() override;
};
static_assert(0x48 == sizeof(ahkpBreakableConstraintData), "the allocation size the function requests");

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

struct hkBreakableConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the breakable constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
