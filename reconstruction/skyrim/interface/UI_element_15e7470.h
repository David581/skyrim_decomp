// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element, UI_child15e7470, RemoveChild15e7470, Detach15e7470, unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_child15e7470
{
public:
    virtual ~UI_child15e7470();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Detach15e7470(std::uint32_t a_flag);  // 09
};

class UI_element
{
public:
    // Drops a_child from the child list and, when it was listed, detaches it.
    void RemoveChild15e7470(UI_child15e7470* a_child);  // compared: 0x15e7470

    std::uint8_t                  unk00[0x38];  // 00
    std::vector<UI_child15e7470*> children;     // 38
};
static_assert(offsetof(UI_element, children) == 0x38, "UI_element children offset");
