// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a6ea0 Actor::sub_140601130
// CI hash: 0x6a6ea0 ?sub_140601130@Actor@@QEAAXPEAX0@Z
#include "Actor_6a6ea0.h"
#include "../../bscore/AutoMemContext.h"

void Actor::sub_140601130(void* a, void* b)
{
    AutoMemContext context(0x4E);
    GetActorMover()->Function792160(a, b);
}
