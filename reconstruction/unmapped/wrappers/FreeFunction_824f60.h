// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function824f60, Host824f60, Slot824f60, Item824f60, unk00, f18, ptr08, unk10, count18, slots: GUESS(low) STANDIN
// kSlotCount, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item824f60
{
    std::uint8_t unk00[0x18];
    float f18;
};
static_assert(offsetof(Item824f60, f18) == 0x18, "f18 offset");

struct Slot824f60
{
    const Item824f60** ptr08;
    std::uint64_t unk10;
    std::uint32_t count18;
    std::uint32_t unk1c;
};
static_assert(sizeof(Slot824f60) == 0x18, "slot size");

struct Host824f60
{
    // guess: how many slots there are is not known here.
    static constexpr std::size_t kSlotCount = 4;

    std::uint64_t unk00;           // 00
    Slot824f60 slots[kSlotCount];  // 08
};
static_assert(offsetof(Host824f60, slots) == 8, "slots offset");

// Returns the first item float of the indexed slot, or 0.0f when the slot is empty.
float Function824f60(const Host824f60* a_host, std::int32_t a_index);
