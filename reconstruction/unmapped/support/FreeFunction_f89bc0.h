// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf89bc0, EntryGroupf89bc0, EntryGroupf89bc0::size1, EntryGroupf89bc0::data1, EntryGroupf89bc0::kind1, EntryGroupf89bc0::flag1, g_entryDeletersf89bc0, g_entryFlagsf89bc0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Four stored buffers and their flags; the setter below updates entry 1.
struct EntryGroupf89bc0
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
static_assert(offsetof(EntryGroupf89bc0, size1) == 0x24, "entry length offset");
static_assert(offsetof(EntryGroupf89bc0, data1) == 0x28, "entry pointer offset");
static_assert(offsetof(EntryGroupf89bc0, kind1) == 0x30, "entry kind offset");
static_assert(offsetof(EntryGroupf89bc0, flag1) == 0x65, "entry flag offset");

extern void (*const g_entryDeletersf89bc0[])(const void*);
extern const std::uint8_t g_entryFlagsf89bc0[];

void Functionf89bc0(EntryGroupf89bc0* a_this, const void* a_data, int a_size, int a_kind);
