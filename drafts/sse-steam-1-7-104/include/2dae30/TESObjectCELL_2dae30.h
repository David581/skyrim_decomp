// Source exposure: mixed (the pinned image listing; the merged cell units for the lock names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// NiPointer, TESObjectCELL::references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG places the reference set at 088 in this build
// EnterReferenceListLock, ExitReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectCELL::Function2dae30, ReferenceRegistry31a5730, ReferenceRegistry31a5730::Function296650, g_referenceRegistry31a5730: GUESS(low)
// ReferenceTable, ReferenceSlot, ReferenceTable::iterator, slotCount, slots, reference, chain, cursor, limit: GUESS(low)
// IncreaseCount, DecreaseCount, Release, useCount, Hold, counted, unk00, occupied, first, last, submit, entry, unk08, unk10, unk14, unk18, unk20: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; file not opened); NiPointer::~NiPointer
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h:106 (resemblance only; file not opened); NiPointer::~NiPointer
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form part spans 0x20 bytes");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void Release();

    // the engine counts holders with a locked increment
    void IncreaseCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&useCount)); }

    void DecreaseCount()
    {
        // locked decrement; the low ten bits hold the count
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&useCount)) & 0x3FF) == 0) {
            Release();
        }
    }

    std::uint32_t useCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& other) : pointer(other.pointer) { pointer = Hold(other.pointer); }

    static T* Hold(T* counted)
    {
        if (counted) {
            counted->IncreaseCount();
        }
        return counted;
    }

    ~NiPointer()
    {
        if (pointer) {
            pointer->DecreaseCount();
        }
    }

    T* get() const { return pointer; }

    T* pointer;
};

// One slot of the cell's reference hash table: an empty slot has no chain link.
struct ReferenceSlot
{
    NiPointer<TESObjectREFR> reference;
    ReferenceSlot* chain;
};
static_assert(0x10 == sizeof(ReferenceSlot), "a table slot is 0x10 bytes");

// The cell's reference hash table; iteration visits the occupied slots in storage order.
class ReferenceTable
{
public:
    class iterator
    {
    public:
        iterator() : cursor(nullptr), limit(nullptr) {}

        iterator(ReferenceSlot* first, ReferenceSlot* end) : cursor(first), limit(end)
        {
            bool occupied = false;
            while (cursor < limit && !occupied) {
                if (cursor->chain) {
                    occupied = true;
                } else {
                    ++cursor;
                }
            }
        }

        NiPointer<TESObjectREFR>& operator*() const { return cursor->reference; }

        iterator& operator++()
        {
            do {
                ++cursor;
            } while (cursor < limit && !cursor->chain);
            return *this;
        }

        bool operator!=(const iterator& other) const { return cursor != other.cursor; }

        ReferenceSlot* cursor;
        ReferenceSlot* limit;
    };

    iterator begin() const
    {
        iterator first;
        if (slots) {
            first = iterator(slots, slots + slotCount);
        }
        return first;
    }

    iterator end() const
    {
        iterator last;
        if (slots) {
            last.cursor = slots + slotCount;
            last.limit = last.cursor;
        }
        return last;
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
static_assert(0x30 == sizeof(ReferenceTable), "the reference table spans 0x30 bytes");

class ReferenceRegistry31a5730
{
public:
    void Function296650(TESObjectREFR* reference);
};

extern ReferenceRegistry31a5730* g_referenceRegistry31a5730;

class TESObjectCELL : public TESForm
{
public:
    void EnterReferenceListLock();
    void ExitReferenceListLock();
    void Function2dae30();

    std::uint8_t unk20[0x68];
    // 88
    ReferenceTable references;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
