// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x161f200 UI_topBar::Function161f200
// Adapted bodies: none
#include "UI_topBar_161f200.h"

void UI_topBar::Function161f200()
{
    for (std::size_t i = 0; i < children.size(); ++i) {
        children[i]->Update();
    }
}
