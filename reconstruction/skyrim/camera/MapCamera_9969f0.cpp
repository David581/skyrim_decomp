// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// Adapted bodies: none
// 0x9969f0 MapCamera::Update
#include "MapCamera_9969f0.h"

void MapCamera::Update(float a_timeDelta)
{
    timeDelta = a_timeDelta;
    TESCamera::Update();
}
