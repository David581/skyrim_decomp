// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x143c2a0 Function143c2a0
// Adapted bodies: none
#include "FreeFunction_143c2a0.h"

// guess: maps sort order codes one and two to their label strings and falls back to the default label string.
const char* Function143c2a0(int a_order)
{
    switch (a_order) {
    case 1:
        return g_str1b17454;
    case 2:
        return g_str1b17458;
    default:
        return g_str1ad26f8;
    }
}
