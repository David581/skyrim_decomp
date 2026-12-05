// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e7620 UI_element::SetParent
// Adapted bodies: none
#include "UI_element_15e7620.h"

void UI_element::SetParent(UI_element* newParent)
{
    if (newParent) {
        parent = newParent;
        newParent->children.push_back(this);
        owner = parent->owner;
    } else {
        parent = nullptr;
        owner = &g_defaultOwner20db890;
    }
}
