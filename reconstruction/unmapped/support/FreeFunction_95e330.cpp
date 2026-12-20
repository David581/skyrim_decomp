// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x95e330 Function95e330
// Adapted bodies: none
#include "FreeFunction_95e330.h"

// guess: dispatches to the manager update routine when the global manager pointer is non-null.
void Function95e330()
{
    if (g_manager3258220 != nullptr) {
        Helper95b5e0(g_manager3258220);
    }
}
