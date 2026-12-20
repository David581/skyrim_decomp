// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x145cfd0 Function145cfd0
// Adapted bodies: none
#include "FreeFunction_145cfd0.h"

// guess: writes the pinned table pointer into the record and tail-calls the registered setup callback when the shared flag and callback are present.
void Function145cfd0(Target3356370* a_self)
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
