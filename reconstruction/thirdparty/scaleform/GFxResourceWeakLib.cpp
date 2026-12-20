// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd079d0 ResourceSlot::CancelResolve
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Cookbook: 0xd079d0 71
#include "GFxResourceWeakLib.h"

// Marks the resolve failed, records the message, drops the key from the library and signals completion.
void ResourceSlot::CancelResolve(const char* message)
{
    SectionLock guard(&lib->resourceLock);
    state = 2;
    errorMessage.Assign(message);
    lib->resources.Remove(&key);
    resolveComplete.Signal();
}
