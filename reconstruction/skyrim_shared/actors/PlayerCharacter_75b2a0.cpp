// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75b2a0 PlayerCharacter::RefreshMapMarkerArray
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b2a0.h"

// Refresh the map marker cache after a worldspace change or when the cache is empty.
void PlayerCharacter::RefreshMapMarkerArray()
{
    BSSpinLockGuard lock(g_unk00);
    auto* world = singleton->GetWorldSpace();
    if ((!world || cachedWorldSpace == world) && (!cachedWorldSpace || !currentMapMarkers.empty())) {
        return;
    }
    ClearMapMarkerArray();
    if (world) {
        cachedWorldSpace = world;
    } else {
        world = cachedWorldSpace;
    }
    world->BuildMapMarkerList(currentMapMarkers, false);
}
