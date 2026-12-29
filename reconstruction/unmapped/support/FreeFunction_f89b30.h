// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf89b30, EntryGroupf89b30, EntryGroupf89b30::size, EntryGroupf89b30::data, EntryGroupf89b30::kind, EntryGroupf89b30::flag, g_entryDeletersf89b30, g_entryFlagsf89b30: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A group of four stored entries; the setter below updates the first.
struct EntryGroupf89b30
{
    std::uint64_t unk00[2];   // 00
    int size;                 // 10
    int unk14;                // 14
    const void* data;         // 18
    int kind;                 // 20
    int unk24;                // 24
    const void* unk28;        // 28
    int unk30;                // 30
    int unk34;                // 34
    const void* unk38;        // 38
    int unk40;                // 40
    int unk44;                // 44
    const void* unk48;        // 48
    int unk50;                // 50
    std::uint8_t unk54[0x10]; // 54
    std::uint8_t flag;        // 64
};
static_assert(offsetof(EntryGroupf89b30, size) == 0x10, "entry length offset");
static_assert(offsetof(EntryGroupf89b30, data) == 0x18, "entry pointer offset");
static_assert(offsetof(EntryGroupf89b30, kind) == 0x20, "entry kind offset");
static_assert(offsetof(EntryGroupf89b30, flag) == 0x64, "entry flag offset");

extern void (*const g_entryDeletersf89b30[])(const void*);
extern const std::uint8_t g_entryFlagsf89b30[];

void Functionf89b30(EntryGroupf89b30* a_this, const void* a_data, int a_size, int a_kind);
