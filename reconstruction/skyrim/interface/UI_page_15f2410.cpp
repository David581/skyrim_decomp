// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f2410 UI_page::UpdateChildren15f2410
// Adapted bodies: none
#include "UI_page_15f2410.h"

void UI_page::UpdateChildren15f2410(float a_elapsed)
{
    for (std::size_t i = 0; i < children.size(); ++i) {
        children[i]->TickChild15f2410(a_elapsed);
    }
}
