// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function5cee30, Outer5cee30, Inner5cee30, ItemSub5cee30, Item5cee30, unk00, unk10, unk2C, unk80, unkC0, unkC8, unkD0, unkDC: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner5cee30 {
    std::uint8_t  unk00[0xC8];
    void*         unkC8;
    std::uint8_t  unkD0[0xC];
    std::uint32_t unkDC;
};

struct Outer5cee30 {
    std::uint8_t unk00[0x10];
    Inner5cee30* unk10;
};

struct ItemSub5cee30 {
    std::uint8_t  unk00[0x2C];
    std::uint32_t unk2C;
};

struct Item5cee30 {
    std::uint8_t   unk00[0x80];
    ItemSub5cee30* unk80;
    std::uint8_t   unk88[0x38];
    std::uint8_t   unkC0;
};

static_assert(offsetof(Inner5cee30, unkC8) == 0xC8, "unkC8 sits at 0xC8");
static_assert(offsetof(Inner5cee30, unkDC) == 0xDC, "unkDC sits at 0xDC");
static_assert(offsetof(Outer5cee30, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(ItemSub5cee30, unk2C) == 0x2C, "unk2C sits at 0x2C");
static_assert(offsetof(Item5cee30, unk80) == 0x80, "unk80 sits at 0x80");
static_assert(offsetof(Item5cee30, unkC0) == 0xC0, "unkC0 sits at 0xC0");

// Checks whether the item matches the filter criteria for the outer object.
bool Function5cee30(const Outer5cee30* outer, const Item5cee30* item);  // compared: 0x5cee30
