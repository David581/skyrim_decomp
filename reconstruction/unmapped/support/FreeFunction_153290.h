// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function153290, Owner153290, Elem153290, Entry153290, ResourceMgr153290, SubMgr153290, g_mgr153290, Func152b50, Func0ecd910, Data, GetState, flags, entry, unk08, unk00, subD0, unk50, unk54, capacity, unk5c, local, heap, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry153290
{
    std::uint32_t GetState() const
    {
        // volatile: the target stores the masked state to the stack and reloads it before every test
        // RULE-EXCEPTION: R17, the bytes require the spilled local; the original type behind it is unknown
        volatile std::uint32_t state = flags & 0x70000000u;
        return state;
    }

    std::uint8_t unk00[0x0C];
    std::uint32_t flags;
};

struct Elem153290
{
    Entry153290* entry;
    std::uint64_t unk08;
};
static_assert(sizeof(Elem153290) == 0x10, "Elem153290 size");

struct SubMgr153290
{
    void Func152b50(Entry153290* a_entry);
};

struct ResourceMgr153290
{
    void Func0ecd910(std::uint32_t a_arg);

    std::uint8_t unk00[0xD0];
    SubMgr153290 subD0;
};
static_assert(offsetof(ResourceMgr153290, subD0) == 0xD0, "ResourceMgr153290::subD0 offset");

extern ResourceMgr153290* g_mgr153290;

struct Owner153290
{
    std::uint8_t unk00[0x50];    // 00
    std::uint32_t unk50;         // 50
    std::uint32_t unk54;         // 54
    std::int32_t capacity;       // 58
    std::uint32_t unk5c;         // 5C
    union
    {
        Elem153290* heap;
        Elem153290 local[2];
    };                           // 60
    std::uint32_t size;          // 80
};
static_assert(offsetof(Owner153290, size) == 0x80, "Owner153290::size offset");

void Function153290(Owner153290* a_self);  // compared: 0x153290
