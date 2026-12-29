// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; names from CommonLibSSE-NG and the Fallout 4 program database through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f5e30 UI_image::UI_image
// CI hash: 0x15f5e30 ??0UI_image@@QEAA@PEAVUI_element@@@Z
// Adapted bodies: none
#include "UI_image_15f5e30.h"

// Makes an image without a picture: opaque white, with default values in the four pairs and the two rectangles.
// guess: the pairs at 6C belong to the corners of the picture, as in the merged UI_image15f5d70.
UI_image::UI_image(UI_element* a_parent) :
    UI_element(a_parent, 0, UIRect(0.0f, 0.0f, 1.0f, 1.0f))
{
    picture = nullptr;
    kind = kImageKind;
    unk58 = true;
    unk59 = false;
    visible = true;
    unk5C.Set(0.0f, 0.0f, 1.0f, 1.0f);
    unk78 = 0.1f;
    unk74 = 100.0f;
    unk70 = 0.1f;
    unk6C = 100.0f;
    unk88 = 0.1f;
    unk84 = 100.0f;
    unk80 = 0.1f;
    unk7C = 100.0f;
    alpha = 1.0f;
    red = 1.0f;
    green = 1.0f;
    blue = 1.0f;
    unk8C.Set(0.0f, 0.0f, 1.0f, 1.0f);
}
