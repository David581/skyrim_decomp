// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2, NotifyChildren, Child, Slot00, Slot01, Notify, enabled, children, pad09, pad10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class Child
{
public:
    virtual ~Child();
    virtual void Slot01();
    virtual void Notify();  // 02
};

class UI_element2
{
public:
    void NotifyChildren();  // compared: 0x160ab00

    std::uint8_t        pad00[0x8];   // 00
    bool                enabled;      // 08
    std::uint8_t        pad09[0x2F];  // 09
    std::vector<Child*> children;     // 38
};
static_assert(offsetof(UI_element2, children) == 0x38, "UI_element2::children offset");
