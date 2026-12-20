// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1256500 Function1256500
// Adapted bodies: none
#include "FreeFunction_1256500.h"

// guess: delegates to the handler at offset 0xD0 when enabled and present, otherwise returns status codes three or four.
int Function1256500(Owner1256500* a_self, void* a_arg)
{
    if (a_self->unk09 != 0) {
        if (a_self->unkD0 != nullptr) {
            return Helper129ba70(a_self->unkD0, a_arg);
        }
        return 3;
    }
    return 4;
}
