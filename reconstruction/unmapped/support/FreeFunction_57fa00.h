// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function57fa00, g_wideText3204df0, g_translatedText320cdf0, kTextLength, kUtf8, kTruncate, a_text, a_out: GUESS(low); the image names none of them
// FixedStringW_59b480, ScaleformMgr_59b480, g_scaleformMgr_59b480, WideCharToMultiByte: from FreeFunction_59b480.h, labelled there
// mbstowcs_s: from Ownerab31d0_ab31d0.h, labelled there
// Function10d190: from unmapped/wrappers/FreeFunction_10d190.h, labelled there
#pragma once

#include <cstddef>

#include "../wrappers/FreeFunction_10d190.h"
#include "FreeFunction_59b480.h"
#include "Ownerab31d0_ab31d0.h"

// The characters that each of the two buffers holds.
constexpr std::size_t kTextLength = 0x4000;

extern wchar_t g_wideText3204df0[kTextLength];     // data at 0x3204df0
extern char    g_translatedText320cdf0[kTextLength];  // data at 0x320cdf0

// Puts the translation of a text into the output, or the text itself when there is none. Says whether there was one.
bool Function57fa00(const char* a_text, void* a_out);  // compared: 0x57fa00
