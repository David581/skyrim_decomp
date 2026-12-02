// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_element, UI_element::Function15e7770, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element
{
public:
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08

    void Function15e7770(std::uint8_t a_value);
};
static_assert(offsetof(UI_element, unk08) == 0x8, "UI_element::unk08 offset");
