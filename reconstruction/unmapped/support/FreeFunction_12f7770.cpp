// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12f7770 Function12f7770
// Adapted bodies: none
#include "FreeFunction_12f7770.h"

// guess: maps severity level codes one and two to their label strings and falls back to the default label string.
const char* Function12f7770(std::int64_t a_level)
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
