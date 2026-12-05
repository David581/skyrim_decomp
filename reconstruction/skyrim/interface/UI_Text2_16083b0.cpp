// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x16083b0 UI_Text2::GetTextWidth
// Adapted bodies: none
#include "UI_Text2_16083b0.h"

// Measures the shown string wrapped to the element's span and returns one side of the extent.
float UI_Text2::GetTextWidth()
{
    const float span = bottom - top;
    const char* shown = useAltText ? altText.c_str() : text.c_str();
    const TextExtent extent = g_textLayout369ade0->MeasureText(shown, span, &style);
    return extent.width;
}
