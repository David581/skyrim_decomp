// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e7470 UI_element::RemoveChild15e7470
// Adapted bodies: none
#include "UI_element_15e7470.h"

#include <algorithm>

void UI_element::RemoveChild15e7470(UI_child15e7470* a_child)
{
    auto it = std::find(children.begin(), children.end(), a_child);
    if (it != children.end()) {
        children.erase(it);
        a_child->Detach15e7470(0);
    }
}
