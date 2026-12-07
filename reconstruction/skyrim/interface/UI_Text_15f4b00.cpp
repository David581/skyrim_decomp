// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f4b00 UI_Text::UI_Text
// Adapted bodies: none
#include "UI_Text_15f4b00.h"

UI_Text::UI_Text(const char* text) :
    textShape{ nullptr }
{
    SetLabel(text);
}
