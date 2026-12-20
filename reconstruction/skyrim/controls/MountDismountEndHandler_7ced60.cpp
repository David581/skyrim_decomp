// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ced60 MountDismountEndHandler::Handle
// Adapted bodies: none
#include "MountDismountEndHandler_7ced60.h"

bool MountDismountEndHandler::Handle(MountActor* a_actor, const void* a_tag)
{
    (void)a_tag;
    MountActorPtr mount;
    if (a_actor->GetMount(&mount.ptr)) {
        a_actor->SetMountState(false);
        mount.ptr->SetMountState(false);
    }
    return true;
}
