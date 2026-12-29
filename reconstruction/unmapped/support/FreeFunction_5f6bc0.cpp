// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of bscore/BSCriticalSection_5eec80.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// 0x5f6bc0 Function5f6bc0
// CI hash: 0x5f6bc0 ?Function5f6bc0@@YA_NPEAUOwner_5f6bc0@@IPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_5f6bc0.h"

// Process the input under the state lock and clear the pending count after unlocking.
bool Function5f6bc0(Owner_5f6bc0* owner, unsigned int id, void* input)
{
    auto& state = owner->state;
    bool result;
    {
        BSAutoLock<BSCriticalSection> guard(state.lock);
        result = Process_5f6bc0(id, &state, input, &state.extra);
    }
    state.pending = 0;
    return result;
}
