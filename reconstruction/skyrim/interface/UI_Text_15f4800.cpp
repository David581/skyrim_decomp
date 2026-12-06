// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f4800 UI_Text::SetRect
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_Text_15f4800.h"

void UI_Text::SetRect(const ElementRect15f4800& bounds)
{
    if (rect.left != bounds.left || rect.top != bounds.top || rect.right != bounds.right ||
        rect.bottom != bounds.bottom) {
        textShape.Adopt(nullptr);
        rect.Set(bounds.left, bounds.right, bounds.top, bounds.bottom);
    }
}
