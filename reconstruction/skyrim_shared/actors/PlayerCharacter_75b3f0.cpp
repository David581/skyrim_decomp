// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75b3f0 PlayerCharacter::ClearMapMarkerArray
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b3f0.h"

// Clear the map marker cache while holding its lock.
void PlayerCharacter::ClearMapMarkerArray()
{
    BSSpinLockGuard lock(g_unk00);
    currentMapMarkers.Clear();
}
