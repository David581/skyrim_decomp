// Source exposure: mixed (the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed and CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function125bce0, a_text, name, g_format17e1068, g_text20d4e10, g_text20d4e18, g_text20d4e20: GUESS(low); the globals are named by address
#pragma once

#include <cstdint>

extern const char  g_format17e1068[];  // data at 0x17e1068, a format of three texts
extern const char* g_text20d4e10;      // data at 0x20d4e10, the first name
extern const char* g_text20d4e18;      // data at 0x20d4e18, the second name
extern const char* g_text20d4e20;      // data at 0x20d4e20, what stands on both sides of a name

// Which of the two names the text holds: 0 or 1, or -1 for neither.
std::int32_t Function125bce0(const char* a_text);  // compared: 0x125bce0
