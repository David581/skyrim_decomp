// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_11826c0, BSScaleformMovieLoadTask_11826c0::Function11826c0, BSScaleformMovieLoadTask_11826c0::unk00, BSScaleformMovieLoadTask_11826c0::slot, Slot11826c0, Slot11826c0::entry, Entry11826c0, Entry11826c0::unk00, Entry11826c0::value, Value11826c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Value11826c0
{
    std::uint8_t unk00;  // 00
};

struct Entry11826c0
{
    std::uint8_t unk00[16];  // 00
    Value11826c0 value;        // 10
};
static_assert(offsetof(Entry11826c0, value) == 0x10, "value offset mismatch");

struct Slot11826c0
{
    Entry11826c0* entry;  // 00
};
static_assert(offsetof(Slot11826c0, entry) == 0x00, "entry offset mismatch");

class BSScaleformMovieLoadTask_11826c0
{
public:
    Value11826c0* Function11826c0() const;

    std::uint8_t unk00[8];  // 00
    Slot11826c0* slot;         // 08
};
static_assert(offsetof(BSScaleformMovieLoadTask_11826c0, slot) == 0x08, "slot offset mismatch");
