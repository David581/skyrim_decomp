// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x95e270 Function95e270
// Adapted bodies: none
#include "FreeFunction_95e270.h"

// guess: clears the global active pointer and invokes the teardown helper when the keep flag is false.
void Function95e270(void* a_self, bool a_keep)
{
    g_active3258218 = nullptr;
    if (!a_keep) {
        Helper95d7f0(a_self);
    }
}
