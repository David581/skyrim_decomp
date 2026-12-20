// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12560d0 Function12560d0
// Adapted bodies: none
#include "FreeFunction_12560d0.h"

// guess: delegates to the handler at offset 0xC0 when enabled and present, otherwise returns status codes three or four.
int Function12560d0(Owner12560d0* a_self, void* a_arg)
{
    if (a_self->unk09 != 0) {
        if (a_self->unkC0 != nullptr) {
            return Helper12cc3a0(a_self->unkC0, a_arg);
        }
        return 3;
    }
    return 4;
}
