// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x779d70 Function779d70
// Adapted bodies: none
#include "FreeFunction_779d70.h"

// guess: returns the signed byte from the 50-entry lookup table when in range, or -1 otherwise.
int Function779d70(int a_index)
{
    if (a_index >= 0 && a_index < 50) {
        return g_table20b7970[a_index];
    }
    return -1;
}
