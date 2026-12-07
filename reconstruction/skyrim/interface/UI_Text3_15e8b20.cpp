// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e8b20 UI_Text3::RebuildTextShape
// Adapted bodies: none
#include "UI_Text3_15e8b20.h"

void UI_Text3::RebuildTextShape()
{
    if (!label.empty()) {
        const char* chars;
        if (useAltLabel) {
            chars = altLabel.c_str();
        } else {
            chars = label.c_str();
        }
        TextShape15e8b20* const created = g_textLayout369ade0->Build11815b0(chars, &placement, &style);
        textShape.Adopt(created);
        if (textShape) {
            textShape->AttachTo(&holderD0);
        }
    }
}
