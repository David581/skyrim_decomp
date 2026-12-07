// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x160abc0 UI_element2::RemoveChild160abc0
// Adapted bodies: none
#include "UI_element2_160abc0.h"

#include <algorithm>

void UI_element2::RemoveChild160abc0(UI_child160abc0* a_child)
{
    auto it = std::find(children.begin(), children.end(), a_child);
    if (it != children.end()) {
        children.erase(it);
        a_child->Detach160abc0(0);
    }
}
