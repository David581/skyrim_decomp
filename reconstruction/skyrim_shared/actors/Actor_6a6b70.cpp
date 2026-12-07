// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a6b70 Actor::SetLookAtTarget
// CI hash: 0x6a6b70 ?SetLookAtTarget@Actor@@QEAAXMMMM@Z
#include "Actor_6a6b70.h"

void Actor::SetLookAtTarget(float x, float y, float z, float w)
{
    GetActorMover()->Function790970(x, y, z, w);
}
