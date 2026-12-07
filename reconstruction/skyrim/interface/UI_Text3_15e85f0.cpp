// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e85f0 UI_Text3::MeasureTextHeight
// Adapted bodies: none
#include "UI_Text3_15e85f0.h"

float UI_Text3::MeasureTextHeight()
{
    const float boxWidth = right - left;
    if (useAltLabel) {
        TextSize15e85f0 size;
        g_textLayout369ade0->Measure1182970(&size, altLabel.c_str(), boxWidth, &style);
        return size.height;
    }
    TextSize15e85f0 size;
    g_textLayout369ade0->Measure1182970(&size, label.c_str(), boxWidth, &style);
    return size.height;
}
