// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text, UI_element: EXE_RTTI; UI_Text derives from UI_element
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::SetText, UI_Text::ConvertText15c09f0, text, convertedText, cachedField, convertOnSet, unk00, unk98, unkE1, newText, length, source, converted: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

class GRefCountNTSImpl
{
public:
    void Release();
};

class UI_Text
{
public:
    // Replaces the text, dropping the cached field object first.
    void SetText(const std::string& newText);  // compared: 0x15f4a80

    static void ConvertText15c09f0(const std::string& source, void* converted);

    std::uint8_t      unk00[0x58];
    // 58
    std::string       text;
    // 78
    std::uint8_t      convertedText[0x20];
    std::uint8_t      unk98[0x40];
    // D8
    GRefCountNTSImpl* cachedField;
    // E0
    bool              convertOnSet;
    std::uint8_t      unkE1[0x7];
};
static_assert(offsetof(UI_Text, text) == 0x58, "the text sits at 0x58");
static_assert(offsetof(UI_Text, cachedField) == 0xD8, "the cached field sits at 0xD8");
static_assert(offsetof(UI_Text, convertOnSet) == 0xE0, "the conversion flag sits at 0xE0");
