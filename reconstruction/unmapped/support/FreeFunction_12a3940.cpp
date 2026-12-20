// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12a3940 Function12a3940
// Adapted bodies: none
#include "FreeFunction_12a3940.h"

// guess: hands the pinned instance to the fixed worker when one is set and reports empty otherwise.
Target12a3940* Function12a3940()
{
    if (Target12a3940* instance = g_instance33516e0) {
        return Function128fa50(instance);
    }
    return nullptr;
}
