// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9540 HandleOwner8d9540::Function8d9540
// Adapted bodies: none
#include "HandleOwner8d9540_8d9540.h"

// Scales the indexed setting through the actor's state, or gives zero for a stale handle.
float HandleOwner8d9540::Function8d9540(std::int32_t a_index) const
{
    float             result;
    const ActorRefPtr ref(actor);
    if (ref) {
        result = ref->Function11d6ac0(g_settings20b9f58[a_index]->GetFloat());
    } else {
        result = 0.0f;
    }
    return result;
}
