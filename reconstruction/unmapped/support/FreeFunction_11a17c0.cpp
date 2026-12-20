// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a17c0 Function11a17c0
// Adapted bodies: none
#include "FreeFunction_11a17c0.h"

// guess: invokes the handler stored at offset 0x280 with the object itself, when one is installed.
void Function11a17c0(Target11a17c0* a_self)
{
    if (a_self->unk280) {
        return a_self->unk280(a_self);
    }
}
