// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x160aa90 UI_element2::UpdateChildren160aa90
// Adapted bodies: none
#include "UI_element2_160aa90.h"

void UI_element2::UpdateChildren160aa90(float a_elapsed)
{
    for (std::size_t i = 0; i < children.size(); ++i) {
        children[i]->TickChild160aa90(a_elapsed);
    }
}
