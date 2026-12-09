// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI; the vtable pointer comes first and hkSerializableCinfo sits at 0x08
// ArrayConstraintCinfo10b6df0, ArrayConstraintCinfo10b6df0::~ArrayConstraintCinfo10b6df0, hkConstraintCinfo::Release1091250, HeapAllocator20bce08, HeapAllocator20bce08::Slot00..Slot03, HeapAllocator20bce08::FreeBuffer, g_heapAllocator20bce08, Heap20bce08, PointerArray10b6df0, PointerArray10b6df0::Clear, items, count, capacityAndFlags, kLocalStorage, kCapacityMask, spare08, unk18, unk20, info, entries: GUESS(low); the owner of this destructor is a structure that holds an hkConstraintCinfo; its name is not known
#pragma once

#include <cstdint>

class HeapAllocator20bce08
{
public:
    virtual ~HeapAllocator20bce08();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void FreeBuffer(void* a_block, std::int32_t a_bytes);
};

extern HeapAllocator20bce08 g_heapAllocator20bce08;

// the allocator behind the array buffers
inline HeapAllocator20bce08& Heap20bce08()
{
    return g_heapAllocator20bce08;
}

// An array of pointers whose top capacity bit marks storage the array does not own.
struct PointerArray10b6df0
{
    static constexpr std::int32_t kLocalStorage = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    ~PointerArray10b6df0() { Clear(); }

    void Clear()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            Heap20bce08().FreeBuffer(items, static_cast<std::int32_t>((capacityAndFlags & kCapacityMask) * sizeof(void*)));
        }
        items = nullptr;
        capacityAndFlags = kLocalStorage;
    }

    void** items;
    std::int32_t count;
    std::int32_t capacityAndFlags;
};

struct hkSerializableCinfo
{
    std::uint64_t spare08[0x2];
};

struct hkConstraintCinfo : hkSerializableCinfo
{
    virtual ~hkConstraintCinfo() { Release1091250(nullptr); }

    void Release1091250(void* a_data);

    std::uint64_t unk18;
    std::uint64_t unk20;
};

// A constraint description followed by its list of entries.
struct ArrayConstraintCinfo10b6df0
{
    ~ArrayConstraintCinfo10b6df0();  // compared: 0x10b6df0

    hkConstraintCinfo info;
    PointerArray10b6df0 entries;
};
