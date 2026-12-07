// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1607160 UI_bar::UpdateChildren1607160
// Adapted bodies: none
#include "UI_bar_1607160.h"

void UI_bar::UpdateChildren1607160(float a_elapsed)
{
    for (std::size_t i = 0; i < children.size(); ++i) {
        children[i]->TickChild1607160(a_elapsed);
    }
}
