// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e9e80 DescriptionBox::ReleaseParts
// Adapted bodies: none
#include "DescriptionBox_15e9e80.h"

void DescriptionBox::ReleaseParts()
{
    delete part58;
    delete part60;
    delete part68;
    delete part70;
    delete part78;
    delete part80;
    delete part90;
    if (layout) {
        delete layout;
        layout = nullptr;
    }
}
