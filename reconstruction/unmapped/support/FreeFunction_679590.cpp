// Source exposure: mixed (pinned image, CrashLogger, community and sibling declarations through FurnitureHandle482320.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x679590 ReleaseMarker679590
// CI hash: 0x679590 ?ReleaseMarker679590@@YAXPEAVActor482320@@@Z
// Adapted bodies: none
#include "FreeFunction_679590.h"

// Release the current furniture marker before clearing the actor's furniture.
void ReleaseMarker679590(Actor482320* actor)
{
    if (actor->process) {
        const FurniturePtr679590 furniture(actor->process->GetFurniture());
        if (furniture) {
            furniture->FreeMarker(actor->process->GetMarker(), actor, false, false);
        }
        actor->process->ClearFurniture(actor);
    }
}
