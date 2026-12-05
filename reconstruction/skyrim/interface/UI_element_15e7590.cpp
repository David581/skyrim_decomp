// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e7590 UI_element::SetOwner
// Adapted bodies: none
#include "UI_element_15e7590.h"

void UI_element::SetOwner(void* newOwner)
{
    owner = newOwner;
    for (int i = 0; i < children.Count(); ++i) {
        children.first[i]->SetOwner(newOwner);
    }
}
