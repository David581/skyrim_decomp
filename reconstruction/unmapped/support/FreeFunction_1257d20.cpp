// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1257d20 Function1257d20
// Adapted bodies: none
#include "FreeFunction_1257d20.h"

// guess: delegates to the child handler when enabled and present, otherwise returns status codes three or four.
int Function1257d20(Owner1257d20* a_self, void* a_arg)
{
    if (a_self->unk09 != 0) {
        if (a_self->unk40 != nullptr) {
            return Helper127b4f0(a_self->unk40, a_arg);
        }
        return 3;
    }
    return 4;
}
