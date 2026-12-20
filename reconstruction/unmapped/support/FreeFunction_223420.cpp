// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x223420 Function223420
// Adapted bodies: none
#include "FreeFunction_223420.h"

// guess: returns the 16-bit table entry when the index is below 12, or zero otherwise.
int Function223420(int a_index)
{
    if (a_index >= 12) {
        return 0;
    }
    return g_table2079df0[a_index];
}
