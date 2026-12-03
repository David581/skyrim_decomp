// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x153290 (unmapped/support/FreeFunction_153290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Functionfd8980, Ownerfd8980, Elemfd8980, Entryfd8980, ResourceMgrfd8980, SubMgrfd8980, g_mgrfd8980, Func508860, Func0ecd910, GetState, flags, entry, unk08, unk00, subD0, unk50, unk54, capacity, unk5c, local, heap, size: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Entryfd8980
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

struct Elemfd8980
{
    Entryfd8980* entry;
    std::uint64_t unk08;
};

static_assert(sizeof(Elemfd8980) == 0x10, "Elemfd8980 size");

struct SubMgrfd8980
{
    void Func508860(Entryfd8980* a_entry);
};

struct ResourceMgrfd8980
{
    void Func0ecd910(std::uint32_t a_arg);

    std::uint8_t unk00[0xD0];
    SubMgrfd8980 subD0;
};

static_assert(offsetof(ResourceMgrfd8980, subD0) == 0xD0, "ResourceMgrfd8980::subD0 offset");

extern ResourceMgrfd8980* g_mgrfd8980;

struct Ownerfd8980
{
    std::uint8_t unk00[0x50];    // 00
    std::uint32_t unk50;         // 50
    std::uint32_t unk54;         // 54
    std::int32_t capacity;       // 58
    std::uint32_t unk5c;         // 5C
    union
    {
        Elemfd8980* heap;
        Elemfd8980 local[2];
    };                           // 60
    std::uint32_t size;          // 80
};

static_assert(offsetof(Ownerfd8980, size) == 0x80, "Ownerfd8980::size offset");

void Functionfd8980(Ownerfd8980* a_self);
