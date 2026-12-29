// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf89d60, EntryGroupf89d60, EntryGroupf89d60::size3, EntryGroupf89d60::data3, EntryGroupf89d60::kind3, EntryGroupf89d60::flag3, g_entryDeletersf89d60, g_entryFlagsf89d60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Four stored buffers and their flags; the setter below updates entry 3.
struct EntryGroupf89d60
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
static_assert(offsetof(EntryGroupf89d60, size3) == 0x44, "entry length offset");
static_assert(offsetof(EntryGroupf89d60, data3) == 0x48, "entry pointer offset");
static_assert(offsetof(EntryGroupf89d60, kind3) == 0x50, "entry kind offset");
static_assert(offsetof(EntryGroupf89d60, flag3) == 0x67, "entry flag offset");

extern void (*const g_entryDeletersf89d60[])(const void*);
extern const std::uint8_t g_entryFlagsf89d60[];

void Functionf89d60(EntryGroupf89d60* a_this, const void* a_data, int a_size, int a_kind);
