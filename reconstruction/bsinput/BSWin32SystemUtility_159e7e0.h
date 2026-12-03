// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// BSWin32SystemUtility::Function159e7e0, TextBuffer159e7e0, text, length, g_textBuffer159e7e0: GUESS(low)
#pragma once

#include <cstdint>

// A global text buffer of MAX_PATH characters followed by its length.
struct TextBuffer159e7e0
{
    char          text[260];  // 000
    std::uint32_t length;     // 104
};

extern TextBuffer159e7e0 g_textBuffer159e7e0;

class BSWin32SystemUtility
{
public:
    void Function159e7e0(const char** a_text, std::uint64_t* a_length);  // compared: 0x159e7e0
};
