// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1252ef0 Function1252ef0
// Adapted bodies: none
#include "FreeFunction_1252ef0.h"

// guess: invokes the inner processor when both enable flags and the inner pointer are non-zero.
void Function1252ef0(Owner1252ef0* a_self)
{
    if (a_self->unk0A != 0 && a_self->unk09 != 0 && a_self->unk38 != nullptr) {
        Helper12a4210(a_self->unk38);
    }
}
