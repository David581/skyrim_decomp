// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1608410 UI_Text2::SetColor1608410
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_Text2_1608410.h"

void UI_Text2::SetColor1608410(const NiColorA& newColor)
{
    if (color != newColor) {
        DropRenderedText();
        color.Set(newColor.red, newColor.green, newColor.blue, newColor.alpha);
    }
}
