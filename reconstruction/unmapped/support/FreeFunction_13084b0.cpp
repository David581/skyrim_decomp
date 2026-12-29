// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_13048b0.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// 0x13084b0 Function13084b0
// CI hash: 0x13084b0 ?Function13084b0@@YA_NPEAUState_13084b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_13084b0.h"

// Set the active flag under the lock and report whether it changed.
bool Function13084b0(State_13084b0* state)
{
    ExclusiveLockGuard13048b0 guard(&state->lock);
    if (state->active)
        return false;
    state->active = true;
    return true;
}
