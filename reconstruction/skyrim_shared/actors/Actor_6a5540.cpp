// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a5540 Actor::GetActorMover
// CI hash: 0x6a5540 ?GetActorMover@Actor@@QEAAPEAVActorMover@@XZ
#include "Actor_6a5540.h"

ActorMover* Actor::GetActorMover()
{
    ActorRef other;
    ActorMover* mover;
    if (Function6d32c0(&other.ptr)) {
        mover = other.ptr->GetActorMover();
    } else {
        mover = actorMover;
    }
    return mover;
}
