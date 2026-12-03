// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f5aa0 UI_image::SetSource
// Adapted bodies: none
#include "UI_image_15f5aa0.h"

void UI_image::SetSource(UI_imageSource* a_source)
{
    float width = kDefaultSourceSize;
    float height = kDefaultSourceSize;
    source = a_source;
    if (a_source) {
        height = a_source->height;
        width = a_source->width;
    }
    UI_imageRect bounds;
    bounds.left = 0.0f;
    bounds.top = 0.0f;
    bounds.right = width;
    bounds.bottom = height;
    SetBounds(bounds);
}
