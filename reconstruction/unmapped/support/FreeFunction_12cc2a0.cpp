// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12cc2a0 Function12cc2a0
// Adapted bodies: none
#include "FreeFunction_12cc2a0.h"

// guess: forwards the record to the fixed handler when its id is unassigned and its second field is empty.
void Function12cc2a0(Pair12cc2a0* a_self)
{
    if (a_self->unk18 != -1) {
        return;
    }
    if (a_self->unk28 == 0) {
        return Function12cc830(a_self);
    }
}
