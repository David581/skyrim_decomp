// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's Function1308c90 for another text field.
// SPDX-License-Identifier: CC0-1.0
// 0x1308740 Function1308740
// Adapted bodies: Function1308740 follows unmapped/support/FreeFunction_1308c90.cpp at cf9a3ff444 (CC0-1.0).
#include "FreeFunction_1308740.h"

// Selects the session text under the lock, returning an empty string if no session is attached.
const char* Function1308740(Holder_1308740* a_self)
{
    LockGuard_1308c90 guard(&a_self->lock);
    if (!a_self->session.ptr) {
        // literal: OBSERVED; empty string
        return "";
    }
    return a_self->session.ptr->field8d0.Get();
}
