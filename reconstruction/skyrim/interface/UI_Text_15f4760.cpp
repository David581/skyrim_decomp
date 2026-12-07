// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f4760 UI_Text::RebuildTextShape
// Adapted bodies: none
#include "UI_Text_15f4760.h"

void UI_Text::RebuildTextShape()
{
    if (!label.empty()) {
        const char* chars;
        if (useAltLabel) {
            chars = altLabel.c_str();
        } else {
            chars = label.c_str();
        }
        TextShape15f4760* const created = g_textLayout369ade0->Build(chars, &rect, &style);
        textShape.Adopt(created);
        if (textShape.shape) {
            textShape.shape->AttachTo(&holderD0);
        }
    }
}
