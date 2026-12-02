// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_image3, UI_image3Source, Function15e7b50, unk00, unk08, tag0C, tag00, x04, y08, z0C, x10, y14, z18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UI_image3Source
{
    std::uint32_t tag00;  // 00
    float         x04;    // 04
    float         y08;    // 08
    float         z0C;    // 0C
};
static_assert(sizeof(UI_image3Source) == 0x10, "UI_image3Source size");

class UI_image3
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t tag0C;  // 0C
    float         x10;    // 10
    float         y14;    // 14
    float         z18;    // 18

    void Function15e7b50(const UI_image3Source* a_src);
};
static_assert(offsetof(UI_image3, tag0C) == 0x0C, "UI_image3::tag0C offset");
static_assert(offsetof(UI_image3, z18) == 0x18, "UI_image3::z18 offset");
