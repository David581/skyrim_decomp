// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2, UI_child160aa90, UpdateChildren160aa90, TickChild160aa90, unk00, Slot01, Slot02, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_child160aa90
{
public:
    virtual ~UI_child160aa90();
    virtual void Slot01();
    virtual void Slot02();
    virtual void TickChild160aa90(float a_elapsed);  // 03
};

class UI_element2
{
public:
    // Forwards the elapsed value to every child in order.
    void UpdateChildren160aa90(float a_elapsed);  // compared: 0x160aa90

    std::uint8_t                  unk00[0x38];  // 00
    std::vector<UI_child160aa90*> children;     // 38
};
static_assert(offsetof(UI_element2, children) == 0x38, "UI_element2 children offset");
