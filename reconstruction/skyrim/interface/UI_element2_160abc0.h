// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2, UI_child160abc0, RemoveChild160abc0, Detach160abc0, unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_child160abc0
{
public:
    virtual ~UI_child160abc0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Detach160abc0(std::uint32_t a_flag);  // 09
};

class UI_element2
{
public:
    // Drops a_child from the child list and, when it was listed, detaches it.
    void RemoveChild160abc0(UI_child160abc0* a_child);  // compared: 0x160abc0

    std::uint8_t                  unk00[0x38];  // 00
    std::vector<UI_child160abc0*> children;     // 38
};
static_assert(offsetof(UI_element2, children) == 0x38, "UI_element2 children offset");
