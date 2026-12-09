// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75b510 PlayerCharacter::Function75b510
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b510.h"

static_assert(offsetof(PlayerCharacter, cachedWorldSpace) == 0x638, "cached world space offset");

// Append the cached map markers to the supplied array while holding the cache lock.
void PlayerCharacter::Function75b510(BSScrapArray<ObjectRefHandle>& a_markers)
{
    BSSpinLockGuard lock(g_unk00);
    currentMapMarkers.AppendTo(a_markers);
}
