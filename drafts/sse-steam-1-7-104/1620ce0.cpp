// Near miss: 4.79% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1620ce0 UI_tag::MoveCornerTo
// Adapted bodies: none
#include "include/1620ce0/UI_tag_1620ce0.h"

void UI_tag::MoveCornerTo(ElementBounds1620ce0& bounds, float cornerX, float cornerY)
{
    const float width = bounds.right - bounds.left;
    const float height = bounds.bottom - bounds.top;
    bounds.SetCenter(width * 0.5f + cornerX, height * 0.5f + cornerY);
}
