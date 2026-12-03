// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x15e7b50 (skyrim/interface/UI_image3_15e7b50): source copied, names replaced by placeholders.
// UI_image3Source: GUESS(low)
// Function15e76a0, Owner15e76a0: GUESS(low) STANDIN
// unk00, unk08, tag0C, x10, y14, z18: GUESS(low) STANDIN
#pragma once
#include "UI_image3_15e7b50.h"

class Owner15e76a0
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t tag0C;  // 0C
    float         x10;    // 10
    float         y14;    // 14
    float         z18;    // 18

    void Function15e76a0(const UI_image3Source* a_src);
};
static_assert(offsetof(Owner15e76a0, tag0C) == 0x0C, "Owner15e76a0::tag0C offset");
static_assert(offsetof(Owner15e76a0, z18) == 0x18, "Owner15e76a0::z18 offset");
