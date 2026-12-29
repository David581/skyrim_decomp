// Source exposure: mixed (the pinned image listing; run-time type names of the image; CrashLogger PDB names; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x71a730 InstantInteractionCallback::InstantInteractionCallback
// CI hash: 0x71a730 ??0InstantInteractionCallback@@QEAA@PEAVActor@@AEBVBSFixedStringCI@@@Z
#include "InstantInteractionCallback_71a730.h"

// Remembers the actor and the name of the event.
InstantInteractionCallback::InstantInteractionCallback(Actor* a_actor, const BSFixedStringCI& a_eventName) :
    actor(a_actor),
    eventName(a_eventName)
{
}
