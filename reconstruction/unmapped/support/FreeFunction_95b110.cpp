// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x95b110 Function95b110
// Adapted bodies: none
#include "FreeFunction_95b110.h"

// guess: dispatches to the global singleton instance when initialized.
void Function95b110()
{
    if (Target95b110* target = g_target3258220) {
        target->Function95b5e0();
    }
}
