// Near miss: 42.48% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f4a80 UI_Text::SetText
// Adapted bodies: none
#include "include/15f4a80/UI_Text_15f4a80.h"

void UI_Text::SetText(const std::string& newText)
{
    if (cachedField) {
        cachedField->Release();
        cachedField = nullptr;
    }
    const std::size_t length = newText.size();
    text.assign(newText.c_str(), length);
    if (convertOnSet) {
        ConvertText15c09f0(text, convertedText);
    }
}
