// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ea970 ActorProcess::Function6ea970
// Adapted bodies: none
#include "ActorProcess_6ea970.h"

// Stores a handle for a_actor: the null-handle value for a live object with clear flag bits, else a created one.
void ActorProcess::Function6ea970(Actor* a_actor)
{
    BSPointerHandle<Actor> handle;
    if (a_actor && (a_actor->flags & 0x3ff) == 0) {
        handle.native_handle = kNullHandle;
    } else {
        CreateRefHandle(handle, a_actor);
    }
    handle118 = handle;
}
