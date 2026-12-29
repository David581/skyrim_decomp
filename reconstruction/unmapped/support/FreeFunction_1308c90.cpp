// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308c90 Function1308c90
// Adapted bodies: none.
#include "FreeFunction_1308c90.h"

// Acquires the shared lock and returns the session's text pointer, or an empty string if no session is held.
const char* Function1308c90(Holder_1308c90* a_self)
{
    LockGuard_1308c90 guard(&a_self->lock);
    if (!a_self->session.ptr) {
        // literal: OBSERVED; empty string
        return "";
    }
    return a_self->session.ptr->field960.Get();
}
