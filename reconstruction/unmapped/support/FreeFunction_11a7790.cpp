// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a7790 Function11a7790
// Adapted bodies: none
#include "FreeFunction_11a7790.h"

// guess: on an existing target, raises its flag bit at 0x154 and copies a 32-bit value and one byte from the source record into its tail.
void Function11a7790(Target11a7790* a_self, const Owner11a7790* a_data)
{
    if (a_self != nullptr) {
        a_self->unk154 |= 8u;
        a_self->unk2d5 = a_data->unk00;
        a_self->unk2d9 = a_data->unk04;
    }
}
