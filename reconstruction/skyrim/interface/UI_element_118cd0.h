// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_element, Function118cd0: GUESS(low)
// value0C, value14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element
{
public:
    float Function118cd0() const;  // 0x118cd0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    float         value0C;  // 0C
    std::uint32_t unk10;  // 10
    float         value14;  // 14
};
static_assert(offsetof(UI_element, value0C) == 0x0C, "UI_element::value0C offset");
static_assert(offsetof(UI_element, value14) == 0x14, "UI_element::value14 offset");
