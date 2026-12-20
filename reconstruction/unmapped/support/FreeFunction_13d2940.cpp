// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x12f7770 (unmapped/support/FreeFunction_12f7770): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x13d2940 Function13d2940
#include "FreeFunction_13d2940.h"

// guess: maps severity level codes one and two to their label strings and falls back to the default label string.
const char* Function13d2940(std::int64_t a_level)
{
    switch (a_level) {
    case 1:
        return g_str1ae5508;
    case 2:
        return g_str1866e28;
    default:
        return g_str1866e38;
    }
}
