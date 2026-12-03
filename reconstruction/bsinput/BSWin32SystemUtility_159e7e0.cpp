// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x159e7e0 BSWin32SystemUtility::Function159e7e0
// Adapted bodies: none
#include "BSWin32SystemUtility_159e7e0.h"

void BSWin32SystemUtility::Function159e7e0(const char** a_text, std::uint64_t* a_length)
{
    *a_text = g_textBuffer159e7e0.text;
    *a_length = g_textBuffer159e7e0.length;
}
