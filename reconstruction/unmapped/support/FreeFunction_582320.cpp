// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x582320 Function582320
// Adapted bodies: none
#include "FreeFunction_582320.h"

// guess: dispatches to the service routine when the global service singleton is initialized.
void Function582320()
{
    if (g_service3210df0 != nullptr) {
        Helper5814f0(g_service3210df0);
    }
}
