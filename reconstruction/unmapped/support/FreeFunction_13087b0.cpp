// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's Function1308c90 for another text field.
// SPDX-License-Identifier: CC0-1.0
// 0x13087b0 Function13087b0
// Adapted bodies: Function13087b0 follows unmapped/support/FreeFunction_1308c90.cpp at cf9a3ff444 (CC0-1.0).
#include "FreeFunction_13087b0.h"

// Selects the record text under the lock, returning an empty string if no record is attached.
const char* Function13087b0(Holder_13087b0* a_self)
{
    LockGuard_1308c90 guard(&a_self->lock);
    if (!a_self->record.ptr) {
        // literal: OBSERVED; empty string
        return "";
    }
    return a_self->record.ptr->field2d0.Get();
}
