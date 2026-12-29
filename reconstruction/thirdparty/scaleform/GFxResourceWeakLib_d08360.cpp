// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies through GFxResourceWeakLib_d08360.h).
// Code origin: written from the pinned image listing; the adapted inline bodies are in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd08360 GFxResourceWeakLib::UnpinResource
// CI hash: 0xd08360 ?UnpinResource@GFxResourceWeakLib@@UEAAXPEAVGFxResource@@@Z
// Adapted bodies: none in this file; PinHashSet::Remove, GFxResource::Release and the locker are adapted in GFxResourceWeakLib_d08360.h.
#include "GFxResourceWeakLib_d08360.h"

// Lets go of a resource that the strong library kept loaded, together with the reference the pin held.
void GFxResourceWeakLib::UnpinResource(GFxResource* a_res)
{
    GLock::Locker guard(&resourceLock);
    if (strongLib) {
        strongLib->pinSet.Remove(a_res);
        a_res->Release();
    }
}
