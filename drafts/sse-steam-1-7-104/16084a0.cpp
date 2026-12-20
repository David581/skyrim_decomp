// Near miss: 77.25% | register-schedule
// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x16084a0 UI_Text2::MoveCenterTo
// Adapted bodies: none
#include "include/16084a0/UI_Text2_16084a0.h"

// Moves the rectangle so that its centre lands on the given point, keeping its size.
void UI_Text2::MoveCenterTo(float centerX, float centerY)
{
    const float currentX = (left + right) * 0.5f;
    if (currentX == centerX && (top + bottom) * 0.5f == centerY) {
        return;
    }
    const float shiftX = centerX - currentX;
    const float shiftY = centerY - (top + bottom) * 0.5f;
    left += shiftX;
    right += shiftX;
    top += shiftY;
    bottom += shiftY;
}
