// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x147e120 Function147e120
// Adapted bodies: none
#include "FreeFunction_147e120.h"

// guess: writes the pinned table pointer into the record and tail-calls the registered setup callback when the shared flag and callback are present.
void Function147e120(Target3356370* a_self)
{
    if (a_self != nullptr) {
        a_self->unk00 = g_unknown1b1d820;
        if (g_state3356368 != 0) {
            if (g_init3356370 != nullptr) {
                return g_init3356370(a_self);
            }
        }
    }
}
