// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15e78e0 UI_element::Function15e78e0
// Adapted bodies: none
#include "UI_element_15e78e0.h"

void UI_element::Function15e78e0()
{
    if (unk08) {
        for (std::size_t i = 0; i < items.size(); ++i) {
            items[i]->Function02();
        }
    }
}
