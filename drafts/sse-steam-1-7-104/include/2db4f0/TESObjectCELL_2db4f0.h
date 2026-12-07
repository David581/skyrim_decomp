// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, NiRefObject, BSHandleRefObject: EXE_RTTI
// NiPointer, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterReferenceListLock, ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2db4f0, ReferenceTable, ReferenceSlot, ReferenceCursor, held, link, slot, stop, slotCount, slots: GUESS(low)
// useCount, remaining, total, entry, found, unk00, unk08, unk10, unk14, unk18, unk20, unk30, unkB8, Advance, Skip, Begin, End, First, Last: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Resemblance: the origin check finds the destructor similar to the cited sibling body, which was not opened.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
};

class BSHandleRefObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        kRefCountMask = 0x3FF
    };

    // other threads hold the same object, so the count rises atomically
    void IncRefCount() { _InterlockedIncrement(&useCount); }

    void DecRefCount()
    {
        // the low bits count holders; the last holder to leave deletes the object
        const std::uint32_t remaining = _InterlockedDecrement(&useCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    volatile long useCount;
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x20];
    // 20
    BSHandleRefObject handle;
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* object) : held(object)
    {
        if (held) {
            held->handle.IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (held) {
            held->handle.DecRefCount();
        }
    }

    T* held;
};

// One slot of the cell's reference table; a slot whose link is null is free.
struct ReferenceSlot
{
    TESObjectREFR* value;
    ReferenceSlot* link;
};
static_assert(0x10 == sizeof(ReferenceSlot), "a slot is two words");

// Walks the used slots of the table in storage order.
struct ReferenceCursor
{
    ReferenceCursor() : slot(nullptr), stop(nullptr) {}

    ReferenceCursor(ReferenceSlot* first, ReferenceSlot* last) : slot(first), stop(last)
    {
        bool found = false;
        while (slot < stop && !found) {
            if (slot->link) {
                found = true;
            } else {
                ++slot;
            }
        }
    }

    ReferenceCursor& operator++()
    {
        do {
            ++slot;
        } while (slot < stop && !slot->link);
        return *this;
    }

    bool operator!=(const ReferenceCursor& other) const { return slot != other.slot; }
    TESObjectREFR* operator*() const { return slot->value; }

    ReferenceSlot* slot;
    ReferenceSlot* stop;
};

struct ReferenceTable
{
    ReferenceCursor begin()
    {
        if (slots) {
            return ReferenceCursor(slots, slots + slotCount);
        }
        return ReferenceCursor();
    }

    ReferenceCursor end()
    {
        if (slots) {
            ReferenceCursor last;
            last.slot = slots + slotCount;
            last.stop = slots + slotCount;
            return last;
        }
        return ReferenceCursor();
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint64_t unk18;
    std::uint64_t unk20;
    // 28
    ReferenceSlot* slots;
};
static_assert(0x30 == sizeof(ReferenceTable), "the table header spans six words");

class TESObjectCELL
{
public:
    void EnterReferenceListLock();
    void ExitReferenceListLock();

    std::uint32_t Function2db4f0();

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable references;
    std::uint8_t unkB8[0x90];
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "reference table at 0x88");
