// Near miss: 94.21% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07f30 GFxResourceWeakLib::PinResource
// Adapted bodies: none
#include "include/d07f30/GFxResourceWeakLib_d07f30.h"

void GFxResourceWeakLib::PinResource(GFxResource* resource)
{
    GFxResource* const held = resource;
    ResourceLock::Scope guard(&resourceLock);
    if (strongLib) {
        PinnedSet& pinned = strongLib->pinnedResources;
        if (!pinned.Find(resource)) {
            pinned.Add(&pinned, resource);
            held->AddRef();
        }
    }
}
