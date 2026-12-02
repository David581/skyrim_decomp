// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_element: GUESS(low)
// UI_element::unk00, UI_element::flag09: GUESS(low)
// UI_element::Function15e7760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element
{
public:
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
    std::uint8_t  flag09; // 09

    void Function15e7760(std::uint8_t a_value);
};
static_assert(offsetof(UI_element, flag09) == 0x09, "UI_element::flag09 offset");
