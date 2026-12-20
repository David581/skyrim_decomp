// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x532a60 Function532a60
// Adapted bodies: none
#include "FreeFunction_532a60.h"

#include <intrin.h>

// guess: returns the record identifier, claiming the next value from a shared counter while it is still unset.
std::int32_t Function532a60(Owner532a60* a_self)
{
    std::int32_t id = a_self->unk00;
    if (id == -1) {
        // The counter is shared between threads, so claiming an id is one locked step.
        id = _InterlockedExchangeAdd(&g_counter32043a8, 1) + 1;
        a_self->unk00 = id;
    }
    return id;
}
