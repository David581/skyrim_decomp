// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1607070 UI_bar::UI_bar
// Adapted bodies: none
#include "UI_bar_1607070.h"

// A bar starts as a visible unit-square element with no parent, using the shared bar style.
UI_bar::UI_bar() :
    UI_element(nullptr, 0, UIRect1607070{ 0.0f, 0.0f, 1.0f, 1.0f })
{
    visible = true;
    style = &g_barStyle20db890;
    unk30 = 0;
    barValue = 0;
    unk60 = 0;
}
