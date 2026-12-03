// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x153290 (unmapped/support/FreeFunction_153290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function547590, Owner547590, Elem547590, Entry547590, ResourceMgr547590, SubMgr547590, g_mgr547590, Func546ee0, Func0ecd910, GetState, flags, entry, unk08, unk00, subD0, unk50, unk54, capacity, unk5c, local, heap, size: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Entry547590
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

struct Elem547590
{
    Entry547590* entry;
    std::uint64_t unk08;
};

static_assert(sizeof(Elem547590) == 0x10, "Elem547590 size");

struct SubMgr547590
{
    void Func546ee0(Entry547590* a_entry);
};

struct ResourceMgr547590
{
    void Func0ecd910(std::uint32_t a_arg);

    std::uint8_t unk00[0xD0];
    SubMgr547590 subD0;
};

static_assert(offsetof(ResourceMgr547590, subD0) == 0xD0, "ResourceMgr547590::subD0 offset");

extern ResourceMgr547590* g_mgr547590;

struct Owner547590
{
    std::uint8_t unk00[0x50];    // 00
    std::uint32_t unk50;         // 50
    std::uint32_t unk54;         // 54
    std::int32_t capacity;       // 58
    std::uint32_t unk5c;         // 5C
    union
    {
        Elem547590* heap;
        Elem547590 local[2];
    };                           // 60
    std::uint32_t size;          // 80
};

static_assert(offsetof(Owner547590, size) == 0x80, "Owner547590::size offset");

void Function547590(Owner547590* a_self);
