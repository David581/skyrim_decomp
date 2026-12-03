// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResource: EXE_RTTI
// GHashSetBase, TableType, entryCount, sizeMask, table, GHashsetEntry, nextInChain, value, GMemoryHeap, Free, Clear, IsEmpty, SPInt, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory, pGlobalHeap, GetEntry, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low)
// Adapted bodies: GHashsetEntry::Clear follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashsetEntry.h:42 (Clear), MIT, same shape; that body was not read (only member declarations of the file were), ours is written from the pinned image listing.
#pragma once

#include <cstdint>

using SPInt = std::int64_t;
using UPInt = std::uint64_t;

class GFxResource;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free(void* a_ptr);  // 0C
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

template <class T>
class GHashsetEntry
{
public:
    bool IsEmpty() const { return nextInChain == -2; }
    void Clear()
    {
        value.~T();
        nextInChain = -2;
    }

    SPInt nextInChain;  // 00
    T     value;        // 08
};

template <class C, class Entry = GHashsetEntry<C>>
class GHashSetBase
{
public:
    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    Entry& GetEntry(UPInt a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    void Clear()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            GMemory::pGlobalHeap->Free(table);
            table = nullptr;
        }
    }

    TableType* table;  // 00
};

class GFxResourceWeakLib
{
public:
    using ResourceSet = GHashSetBase<GFxResource*>;
};
