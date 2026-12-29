// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf89cd0, EntryGroupf89cd0, EntryGroupf89cd0::size2, EntryGroupf89cd0::data2, EntryGroupf89cd0::kind2, EntryGroupf89cd0::flag2, g_entryDeletersf89cd0, g_entryFlagsf89cd0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Four stored buffers and their flags; the setter below updates entry 2.
struct EntryGroupf89cd0
{
    std::uint8_t unk00[0x10];  // 00
    int size0;                 // 10
    int unk14;                 // 14
    const void* data0;         // 18
    int kind0;                 // 20
    int size1;                 // 24
    const void* data1;         // 28
    int kind1;                 // 30
    int size2;                 // 34
    const void* data2;         // 38
    int kind2;                 // 40
    int size3;                 // 44
    const void* data3;         // 48
    int kind3;                 // 50
    std::uint8_t unk54[0x10];  // 54
    std::uint8_t flag0;        // 64
    std::uint8_t flag1;        // 65
    std::uint8_t flag2;        // 66
    std::uint8_t flag3;        // 67
};
static_assert(offsetof(EntryGroupf89cd0, size2) == 0x34, "entry length offset");
static_assert(offsetof(EntryGroupf89cd0, data2) == 0x38, "entry pointer offset");
static_assert(offsetof(EntryGroupf89cd0, kind2) == 0x40, "entry kind offset");
static_assert(offsetof(EntryGroupf89cd0, flag2) == 0x66, "entry flag offset");

extern void (*const g_entryDeletersf89cd0[])(const void*);
extern const std::uint8_t g_entryFlagsf89cd0[];

void Functionf89cd0(EntryGroupf89cd0* a_this, const void* a_data, int a_size, int a_kind);
