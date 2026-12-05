// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1608350 UI_Text2::GetTextHeight
// Adapted bodies: none
#include "UI_Text2_1608350.h"

// Measures the shown string wrapped to the element span and returns one side of the extent.
float UI_Text2::GetTextHeight()
{
    const float span = bottom - top;
    const char* shown = useAltText ? altText.c_str() : text.c_str();
    const TextExtent extent = g_textLayout369ade0->MeasureText(shown, span, &style);
    return extent.height;
}
