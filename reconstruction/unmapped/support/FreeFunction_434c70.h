// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x153290 (unmapped/support/FreeFunction_153290): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function434c70, Owner434c70, Elem434c70, Entry434c70, ResourceMgr434c70, SubMgr434c70, g_mgr434c70, Func42d8f0, Func0ecd910, GetState, flags, entry, unk08, unk00, subD0, unk50, unk54, capacity, unk5c, local, heap, size: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Entry434c70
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

struct Elem434c70
{
    Entry434c70* entry;
    std::uint64_t unk08;
};

static_assert(sizeof(Elem434c70) == 0x10, "Elem434c70 size");

struct SubMgr434c70
{
    void Func42d8f0(Entry434c70* a_entry);
};

struct ResourceMgr434c70
{
    void Func0ecd910(std::uint32_t a_arg);

    std::uint8_t unk00[0xD0];
    SubMgr434c70 subD0;
};

static_assert(offsetof(ResourceMgr434c70, subD0) == 0xD0, "ResourceMgr434c70::subD0 offset");

extern ResourceMgr434c70* g_mgr434c70;

struct Owner434c70
{
    std::uint8_t unk00[0x50];    // 00
    std::uint32_t unk50;         // 50
    std::uint32_t unk54;         // 54
    std::int32_t capacity;       // 58
    std::uint32_t unk5c;         // 5C
    union
    {
        Elem434c70* heap;
        Elem434c70 local[2];
    };                           // 60
    std::uint32_t size;          // 80
};

static_assert(offsetof(Owner434c70, size) == 0x80, "Owner434c70::size offset");

void Function434c70(Owner434c70* a_self);
