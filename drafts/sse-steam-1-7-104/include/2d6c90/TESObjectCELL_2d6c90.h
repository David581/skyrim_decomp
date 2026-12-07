// Source exposure: mixed (the pinned image listing; community declarations; project cell units; sibling sources).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (flag bit test by index).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (smart pointer copy taking a reference).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (smart pointer release on scope exit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (smart pointer release on scope exit).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm, TESBoundObject, BSHandleRefObject, NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, BSHandleRefObject::DecRefCount, TESForm::formFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterReferenceListLock, ExitReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectCELL::CountReferencesByType, ReferenceEntry, ReferenceTable, ReferenceTable::Iterator, EntriesEnd, ReferenceListGuard, lockedCell, cell, TestBit, kDeletedBit, kFormTypeCount, baseObject, refTable, slotCount, entries, value, link, current, last, found: GUESS(low)
// NiPointer::NiPointer, NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk00, unk0C, unk14, unk18, unk20, unk28, unk38, unk48, unk88, unk98, unkA8, gap1B, gap0C, gap10, unk08, unk30, refCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    volatile long refCount;
    std::uint32_t gap0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    // the count is shared between threads, so it moves atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        // the low ten bits hold the count; the rest belong to the handle
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    std::uint32_t unk14;
    std::uint16_t unk18;
    // 1a
    std::uint8_t formType;
    std::uint8_t gap1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];
    // 40
    TESBoundObject* baseObject;
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& other) : ptr(other.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;
};

struct ReferenceEntry
{
    NiPointer<TESObjectREFR> value;
    ReferenceEntry* link;
};
static_assert(sizeof(ReferenceEntry) == 0x10, "reference entry is 0x10 bytes");

class ReferenceTable
{
public:
    class Iterator
    {
    public:
        Iterator(ReferenceEntry* first, ReferenceEntry* end) : current(first), last(end)
        {
            bool found = false;
            while (current < last && !found) {
                if (current->link) {
                    found = true;
                } else {
                    ++current;
                }
            }
        }

        explicit Iterator(ReferenceEntry* end) : current(end), last(end) {}

        const NiPointer<TESObjectREFR>& operator*() const { return current->value; }

        Iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->link);
            return *this;
        }

        bool operator!=(const Iterator& other) const { return current != other.current; }

    private:
        ReferenceEntry* current;
        ReferenceEntry* last;
    };

    ReferenceEntry* EntriesEnd() const { return entries ? entries + slotCount : nullptr; }
    Iterator begin() const { return Iterator(entries, EntriesEnd()); }
    Iterator end() const { return Iterator(EntriesEnd()); }

    std::uint8_t unk00[0xc];
    // 0c
    std::uint32_t slotCount;
    std::uint8_t gap10[0x18];
    // 28
    ReferenceEntry* entries;
};
static_assert(sizeof(ReferenceTable) == 0x30, "reference table is 0x30 bytes");

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kDeletedBit = 5,
        kFormTypeCount = 0x8a
    };

    void EnterReferenceListLock();
    void ExitReferenceListLock();
    void CountReferencesByType(bool includeDeleted, std::uint32_t& total, std::uint32_t (&perType)[kFormTypeCount]);

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable refTable;
};

// Holds the cell's reference list lock for the length of a scope.
class ReferenceListGuard
{
public:
    explicit ReferenceListGuard(TESObjectCELL* lockedCell) : cell(lockedCell) { cell->EnterReferenceListLock(); }
    ~ReferenceListGuard() { cell->ExitReferenceListLock(); }

private:
    TESObjectCELL* cell;
};
