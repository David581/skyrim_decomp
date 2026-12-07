// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_page, UI_child15f2410, UpdateChildren15f2410, TickChild15f2410, unk00, Slot01, Slot02, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_child15f2410
{
public:
    virtual ~UI_child15f2410();
    virtual void Slot01();
    virtual void Slot02();
    virtual void TickChild15f2410(float a_elapsed);  // 03
};

class UI_page
{
public:
    // Forwards the elapsed value to every child in order.
    void UpdateChildren15f2410(float a_elapsed);  // compared: 0x15f2410

    std::uint8_t                  unk00[0x38];  // 00
    std::vector<UI_child15f2410*> children;     // 38
};
static_assert(offsetof(UI_page, children) == 0x38, "UI_page children offset");
