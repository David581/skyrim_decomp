// Source exposure: mixed (community declarations; the pinned image listing; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function149a8a0, a_id, a_out: GUESS(low); the names of the merged unmapped/support/FreeFunction_149b120.h
// g_text1ae539c, g_text1b23e64, g_text1b23e70, g_text1b23e78, g_text1b23e80: GUESS(low); the texts are not reproduced
// Severity149a8a0, kInfo, kWarning, kError, kFatal, kOther: GUESS(low); the first four follow the values of BSScript::ErrorLogger::Severity in CommonLibSSE-NG, which has no fifth value
// infoName, warningName, errorName, fatalName, otherName: GUESS(low); the pooled name of each severity
// BSFixedString: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"

extern const char g_text1ae539c[];  // data at 0x1ae539c
extern const char g_text1b23e64[];  // data at 0x1b23e64
extern const char g_text1b23e70[];  // data at 0x1b23e70
extern const char g_text1b23e78[];  // data at 0x1b23e78
extern const char g_text1b23e80[];  // data at 0x1b23e80

// How bad a script error is; that the number means this is a guess. The last value is not in the community declaration.
enum Severity149a8a0 : std::uint32_t
{
    kInfo = 0,
    kWarning = 1,
    kError = 2,
    kFatal = 3,
    kOther = 4
};

// Gives the name of the severity with this number; a number above 4 leaves the name as it is.
void Function149a8a0(std::uint32_t a_id, BSFixedString& a_out);  // compared: 0x149a8a0
