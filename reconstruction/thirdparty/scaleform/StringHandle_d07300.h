// Source exposure: mixed (the pinned image listing; community headers; bsscaleform/GMemoryHeap.h, labelled there).
// Code origin: adapted (HandleTable::Clear, GetEntry, HandleEntry::IsEmpty and HandleEntry::Clear) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h and GHashsetEntry.h; the rest is reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleOwnerd07300, HandleOwnerdb4bb0, HandleOwnerde7d80, HandleOwnerde7e60, HandleOwnere5a3a0: GUESS(low) STANDIN; what each object is for is not known
// HandleKeyd7bcc0, HandleValued7bcc0, HandleKeyde7450, HandleValuede7450, HandleKeye346b0, HandleValuee346b0, HandleKeye34980, HandleValuee34980, HandleKeye5b230, HandleValuee5b230: GUESS(low) STANDIN; the two halves of each table's entries
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in the included GMemoryHeap.h
// g_globalHeap: GUESS(low); as labelled in the included GMemoryHeap.h
// StringData, StringHandle, StringHandle::GetData, OwnerCore, LargeOwnerCore, HandleTable: GUESS(low) STANDIN
// HandleTable::Clear, Table, HandleEntry, GetEntry, IsEmpty, kEmpty, next, entryCount, sizeMask, table: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: HandleTable::Clear and GetEntry (E there) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 and :570 (MIT); HandleTable::HandleEntry::IsEmpty and Clear from include/RE/G/GHashsetEntry.h:23 and :41 (MIT).
// handle, kFlagMask, size, refCount, hash, key, value, handleBits, a_object, a_index, i, entry: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, data, more: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct StringData
{
    std::uint64_t size;      // 00
    // volatile: the type that _InterlockedExchangeAdd takes, which changes the count
    volatile long refCount;  // 08
};

// A counted string; the two low bits of the pointer are flags.
class StringHandle
{
public:
    static constexpr std::uintptr_t kFlagMask = 3;

    // Drops one reference; the last owner frees the data.
    ~StringHandle()
    {
        StringData* data = GetData();
        // the count is shared between threads; the last owner frees the data
        if (_InterlockedExchangeAdd(&data->refCount, -1) == 1) {
            g_globalHeap->Free(data);  // the heap is at 0x3275ae0
        }
    }

    // The data without the flag bits.
    StringData* GetData() const { return reinterpret_cast<StringData*>(handleBits & ~kFlagMask); }

    std::uintptr_t handleBits;  // 00
};

// Another core that is larger.
class LargeOwnerCore
{
public:
    virtual ~LargeOwnerCore();  // callee at 0xd116d0

    // The object came from the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }
};

class OwnerCore
{
public:
    virtual ~OwnerCore();  // callee at 0xcf3100

    // The object came from the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }
};

class HandleOwnerd07300 : public OwnerCore
{
public:
    HandleOwnerd07300();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    StringHandle  handle;  // 20
};
static_assert(sizeof(HandleOwnerd07300) == 0x28, "the size the deleting destructor gives");

class HandleOwnerdb4bb0 : public LargeOwnerCore
{
public:
    HandleOwnerdb4bb0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    StringHandle  handle;  // 70
};
static_assert(sizeof(HandleOwnerdb4bb0) == 0x78, "the size the deleting destructor gives");

class HandleOwnerde7d80 : public OwnerCore
{
public:
    HandleOwnerde7d80();

    std::uint64_t unk08;  // 08
    StringHandle  handle;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(HandleOwnerde7d80) == 0x30, "the size the deleting destructor gives");

class HandleOwnerde7e60 : public OwnerCore
{
public:
    HandleOwnerde7e60();

    std::uint64_t unk08;  // 08
    StringHandle  handle;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(HandleOwnerde7e60) == 0x20, "the size the deleting destructor gives");

class HandleOwnere5a3a0 : public OwnerCore
{
public:
    HandleOwnere5a3a0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    StringHandle  handle;  // 20
};
static_assert(sizeof(HandleOwnere5a3a0) == 0x28, "the size the deleting destructor gives");

// A closed hash table in one block of the heap.
template <class Key, class Value>
class HandleTable
{
public:
    // Destroys the entries in use and frees the block.
    void Clear();

private:
    struct HandleEntry
    {
        static constexpr std::ptrdiff_t kEmpty = -2;

        // Tells whether the place holds nothing.
        bool IsEmpty() const { return next == kEmpty; }

        // Destroys the key and the value and marks the place unused.
        void Clear()
        {
            key.~Key();
            value.~Value();
            next = kEmpty;
        }

        std::ptrdiff_t next;   // 00, the next entry of the chain
        std::size_t    hash;   // 08
        Key            key;    // 10
        Value          value;  // 18
    };

    struct Table
    {
        std::size_t entryCount;  // 00
        std::size_t sizeMask;    // 08
    };

    // The entries follow the table.
    HandleEntry& GetEntry(std::size_t a_index) { return reinterpret_cast<HandleEntry*>(table + 1)[a_index]; }

    Table* table;  // 00
};

// Destroys the entries in use and frees the block.
template <class Key, class Value>
void HandleTable<Key, Value>::Clear()
{
    if (table) {
        const std::size_t sizeMask = table->sizeMask;
        for (std::size_t i = 0; i <= sizeMask; ++i) {
            HandleEntry* entry = &GetEntry(i);
            if (!entry->IsEmpty()) {
                entry->Clear();
            }
        }
        g_globalHeap->Free(table);
        table = nullptr;
    }
}

struct HandleKeyd7bcc0
{
    void* data;  // 00
};

struct HandleValued7bcc0
{
    StringHandle handle;  // 00
};

struct HandleKeyde7450
{
    void* data;  // 00
};

struct HandleValuede7450
{
    StringHandle handle;  // 00
};

struct HandleKeye346b0
{
    StringHandle handle;  // 00
};

struct HandleValuee346b0
{
    void* data;  // 00
    void* more;  // 08
};

struct HandleKeye34980
{
    StringHandle handle;  // 00
};

struct HandleValuee34980
{
    void* data;  // 00
    void* more;  // 08
};

struct HandleKeye5b230
{
    void* data;  // 00
};

struct HandleValuee5b230
{
    StringHandle handle;  // 00
};
