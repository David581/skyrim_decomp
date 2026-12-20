// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1ceb70 Function1ceb70
// Adapted bodies: none
#include "FreeFunction_1ceb70.h"

// guess: fills the record with the first pointer in its two link fields and the second pointer in its third field, then clears its two trailing bytes and returns the record.
Owner1ceb70* Function1ceb70(Owner1ceb70* a_self, void* a_first, void* a_second)
{
    a_self->unk00 = a_first;
    a_self->unk08 = a_first;
    a_self->unk10 = a_second;
    a_self->unk18 = 0;
    a_self->unk19 = 0;
    return a_self;
}
