// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_element, Function118ce0, unk00, unk08, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18

    float Function118ce0();  // 0x118ce0
};
static_assert(offsetof(UI_element, unk10) == 0x10, "UI_element::unk10 offset");
static_assert(offsetof(UI_element, unk18) == 0x18, "UI_element::unk18 offset");
