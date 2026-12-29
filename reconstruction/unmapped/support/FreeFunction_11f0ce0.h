// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array and hash map layouts follow CommonLibSSE-NG.
// ArrayStore_11f0ce0, ArrayCount_11f0ce0, IdArray_11f0ce0, ListArray_11f0ce0, IdMap_11f0ce0, capacity, freeCount, good, entries: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IdEntry_11f0ce0, IdIterator_11f0ce0, Owner_11f0ce0, Function11f0ce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11f1d90.h"

struct ArrayStore_11f0ce0
{
    ArrayStore_11f0ce0();   // external: 0xce0cb0
    ~ArrayStore_11f0ce0();  // external: 0xce0f30
    void Free();            // external: 0xce0ed0

    const std::uint32_t** data;      // 00
    std::uint32_t         capacity;  // 08
};

struct ArrayCount_11f0ce0
{
    ArrayCount_11f0ce0();   // external: 0xce0970
    ~ArrayCount_11f0ce0();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

struct IdArray_11f0ce0 : ArrayStore_11f0ce0, ArrayCount_11f0ce0
{
    ~IdArray_11f0ce0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(offsetof(IdArray_11f0ce0, size) == 0x10, "IdArray_11f0ce0::size offset");

struct ListArray_11f0ce0
{
    const IdPtrArray11f1d90** data;      // 00
    std::uint32_t             capacity;  // 08
    std::uint32_t             unk0C;     // 0C
    std::uint32_t             size;      // 10
};

struct IdEntry_11f0ce0
{
    const std::uint32_t* id;     // 00
    std::uint32_t        count;  // 08
    IdEntry_11f0ce0*     next;   // 10
};
static_assert(sizeof(IdEntry_11f0ce0) == 0x18, "IdEntry_11f0ce0 size");

struct IdIterator_11f0ce0
{
    IdIterator_11f0ce0(IdEntry_11f0ce0* first, IdEntry_11f0ce0* stop) : entry(first), last(stop) {}

    bool operator!=(const IdIterator_11f0ce0& rhs) const { return entry != rhs.entry; }

    void Next()
    {
        do {
            ++entry;
        } while (entry < last && !entry->next);
    }

    IdEntry_11f0ce0* entry;  // 00
    IdEntry_11f0ce0* last;   // 08
};

struct IdMap_11f0ce0
{
    std::uint32_t Size() const { return capacity - freeCount; }

    IdIterator_11f0ce0 Begin() const
    {
        IdEntry_11f0ce0* entry = nullptr;
        IdEntry_11f0ce0* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            entry = entries;
            do {
                if (entry >= last) {
                    break;
                }
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            } while (!found);
        }
        return IdIterator_11f0ce0(entry, last);
    }

    IdIterator_11f0ce0 End() const
    {
        IdEntry_11f0ce0* last = entries ? entries + capacity : nullptr;
        return IdIterator_11f0ce0(last, last);
    }

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    good;       // 0C
    std::uint64_t    unk10[2];   // 10
    IdEntry_11f0ce0* entries;    // 20
};
static_assert(offsetof(IdMap_11f0ce0, entries) == 0x20, "IdMap_11f0ce0::entries offset");

struct Owner_11f0ce0
{
    ListArray_11f0ce0 lists;  // 00
    std::uint64_t     unk18;  // 18
    IdMap_11f0ce0     ids;    // 20
};
static_assert(offsetof(Owner_11f0ce0, ids) == 0x20, "Owner_11f0ce0::ids offset");

void Function11f0ce0(const Owner_11f0ce0* owner, Writer11f1d90* writer);  // compared: 0x11f0ce0
