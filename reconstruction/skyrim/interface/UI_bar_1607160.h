// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_bar, UI_child1607160, UpdateChildren1607160, TickChild1607160, unk00, Slot01, Slot02, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_child1607160
{
public:
    virtual ~UI_child1607160();
    virtual void Slot01();
    virtual void Slot02();
    virtual void TickChild1607160(float a_elapsed);  // 03
};

class UI_bar
{
public:
    // Forwards the elapsed value to every child in order.
    void UpdateChildren1607160(float a_elapsed);  // compared: 0x1607160

    std::uint8_t                  unk00[0x38];  // 00
    std::vector<UI_child1607160*> children;     // 38
};
static_assert(offsetof(UI_bar, children) == 0x38, "UI_bar children offset");
