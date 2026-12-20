// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12a3920 Function12a3920
// Adapted bodies: none
#include "FreeFunction_12a3920.h"

// guess: queries the global target instance when present and returns null otherwise.
void* Function12a3920()
{
    if (Target12a3920* target = g_target33516e0) {
        return Function128fc90(target);
    }
    return nullptr;
}
