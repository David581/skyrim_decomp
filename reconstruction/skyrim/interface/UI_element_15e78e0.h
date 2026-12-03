// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element, UI_element::Function15e78e0, unk00, unk08, pad09, unk0C, unk10, unk14, unk18, unk20, unk28, unk2C, unk30, items: GUESS(low)
// UI_elementItem15e78e0, UI_elementItem15e78e0::Function02: GUESS(low); an item type whose third virtual slot is called
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_elementItem15e78e0
{
public:
    virtual ~UI_elementItem15e78e0();  // 00
    virtual void Function01();         // 01
    virtual void Function02();         // 02
};

class UI_element
{
public:
    // When unk08 is set, calls the third virtual function of every item in order.
    void Function15e78e0();

    std::uint64_t                       unk00;  // 00
    bool                                unk08;  // 08
    std::uint8_t                        pad09[3];
    std::uint32_t                       unk0C;  // 0C
    std::uint32_t                       unk10;  // 10
    float                               unk14;  // 14
    float                               unk18;  // 18
    std::uint64_t                       unk20;  // 20
    std::uint32_t                       unk28;  // 28
    std::uint32_t                       unk2C;  // 2C
    std::uint64_t                       unk30;  // 30
    std::vector<UI_elementItem15e78e0*> items;  // 38
};
static_assert(offsetof(UI_element, items) == 0x38, "UI_element::items offset");
