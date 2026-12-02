// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_element, Function15e7950: GUESS(low)
// unk00, unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk2C, unk30, unk38, unk40, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element
{
public:
    void Function15e7950();  // 0x15e7950

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};
static_assert(offsetof(UI_element, unk14) == 0x14, "UI_element::unk14 offset");
static_assert(offsetof(UI_element, unk50) == 0x50, "UI_element::unk50 offset");
