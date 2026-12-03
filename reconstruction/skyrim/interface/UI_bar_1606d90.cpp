// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1606d90 UI_bar::Function1606d90
// Adapted bodies: none
#include "UI_bar_1606d90.h"

void UI_bar::Function1606d90()
{
    if (visible) {
        for (std::size_t i = 0; i < children.size(); ++i) {
            children[i]->Update();
        }
    }
}
