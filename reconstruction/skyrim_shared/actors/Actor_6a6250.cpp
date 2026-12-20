// Source exposure: mixed (community declarations; CrashLogger PDB names; FO4 PDB and sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a6250 Actor::Function6a6250
// Adapted bodies: none
#include "Actor_6a6250.h"

// Installs memory context 0x4E, retrieves the actor's mount pointer, and forwards the call to it.
void Actor::Function6a6250(void* arg1, void* arg2, float arg3, void* arg4)
{
    AutoMemContext   memContext(0x4E);
    NiPointer<Actor> mount;
    GetMount(mount);
    mount->Function792650(arg1, arg2, arg3, arg4);
}
