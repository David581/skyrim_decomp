// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf25ea0 Functionf25ea0
// Adapted bodies: none
#include "FreeFunction_f25ea0.h"

// guess: forwards the scalar at offset 0x0C and the entry pointer to the global callback when registered.
void Functionf25ea0(const Entryf25ea0* a_self)
{
    if (Callbackf25ea0 callback = g_callback331dcf8) {
        callback(a_self->unk0C, a_self);
    }
}
