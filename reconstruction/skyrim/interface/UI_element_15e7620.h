// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element: EXE_RTTI
// UI_element::SetParent, UI_elementOwner, owner, parent, children, newParent, g_defaultOwner20db890, unk00, unk28: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Whatever the element tree shares from its root; this unit only passes its address on.
struct UI_elementOwner;

// The owner an element has while it hangs in no tree.
extern UI_elementOwner g_defaultOwner20db890;

class UI_element
{
public:
    // Hangs this element under newParent and takes the parent's owner; with no parent it goes back to the default owner.
    void SetParent(UI_element* newParent);

    // 00
    std::uint8_t unk00[0x20];
    // 20
    UI_elementOwner* owner;
    // 28
    std::uint64_t unk28;
    // 30
    UI_element* parent;
    // 38
    std::vector<UI_element*> children;
};
static_assert(0x38 == offsetof(UI_element, children), "children follow the parent link");
