// Near miss: 77.25% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15f4c20 UI_Text::MoveCenterTo
// Adapted bodies: none
#include "include/15f4c20/UI_Text_15f4c20.h"

void UI_Text::MoveCenterTo(ElementBounds15f4c20& bounds, float centerX, float centerY)
{
    if (bounds.CenterX() != centerX || bounds.CenterY() != centerY) {
        const float shiftX = centerX - bounds.CenterX();
        const float shiftY = centerY - (bounds.top + bounds.bottom) * 0.5f;
        bounds.left += shiftX;
        bounds.right += shiftX;
        bounds.top += shiftY;
        bounds.bottom += shiftY;
    }
}
