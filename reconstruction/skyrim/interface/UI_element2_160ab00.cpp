// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x160ab00 UI_element2::NotifyChildren
// Adapted bodies: none
#include "UI_element2_160ab00.h"

void UI_element2::NotifyChildren()
{
    if (enabled) {
        for (std::size_t i = 0; i < children.size(); ++i) {
            children[i]->Notify();
        }
    }
}
