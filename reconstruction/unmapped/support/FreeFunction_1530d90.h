// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1530d90, Vec1530d90, Obj1530d90, g_table1530d90, Helper1532490, Helper1532330, x, y, z, vec30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the number of cells of the light grid along each axis; 0x1530f10 fills the table from unsigned settings.
struct Vec1530d90
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};
static_assert(sizeof(Vec1530d90) == 0x0C, "Vec1530d90 size");

struct Obj1530d90
{
    std::uint8_t unk00[0x30];  // 00
    Vec1530d90 vec30;          // 30
};
static_assert(offsetof(Obj1530d90, vec30) == 0x30, "vec30 offset");

extern Vec1530d90 g_table1530d90[];       // external: 0x3435f50
extern void Helper1532490(Obj1530d90* obj);     // external: 0x1532490
extern void Helper1532330(Obj1530d90* obj);     // external: 0x1532330

void Function1530d90(Obj1530d90* obj, std::int32_t index);
