// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNodeReferences, NiObject, NiRefObject, NiTArray, NiTMallocInterface, NiAVObject: EXE_RTTI
// BSNodeReferences::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTPrimitiveArray: SYMBOLS(fo4-pdb)
// DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseStorage, ReleaseBlockeaca30, ClearSlots, g_liveObjectCount331c620, refNodes, slots, allotted, used, filled, step, unk0C: GUESS(low)
// Adapted bodies: none; the NiRefObject destructor's live-object decrement is written from the listing.
#pragma once

#include <cstdint>
#include <intrin.h>

class NiAVObject;

void ReleaseBlockeaca30(void* block);

extern volatile long g_liveObjectCount331c620;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // the live-object count is shared between threads, so it is decremented atomically
        _InterlockedDecrement(&g_liveObjectCount331c620);
    }
    virtual void DeleteThis();

    // 08
    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

template <class T>
class NiTMallocInterface
{
public:
    static void ReleaseStorage(T* block) { ReleaseBlockeaca30(block); }
};

template <class T, class Alloc>
class NiTArray
{
public:
    NiTArray() :
        slots(nullptr), allotted(0), used(0), filled(0), step(1)
    {}

    virtual ~NiTArray() { Alloc::ReleaseStorage(slots); }

    // Empties every slot and forgets the element counts; the storage is kept.
    void ClearSlots()
    {
        for (std::uint16_t i = 0; i < used; ++i) {
            slots[i] = T();
        }
        used = 0;
        filled = 0;
    }

    // 08
    T*            slots;
    // 10
    std::uint16_t allotted;
    // 12
    std::uint16_t used;
    // 14
    std::uint16_t filled;
    // 16
    std::uint16_t step;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
};

class BSNodeReferences : public NiObject
{
public:
    BSNodeReferences();
    ~BSNodeReferences() override;

    // 10
    NiTPrimitiveArray<NiAVObject*> refNodes;
};
static_assert(0x28 == sizeof(BSNodeReferences), "node reference list size");
