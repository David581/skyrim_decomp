// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x25d480 BGSArtObjectCloneTask::Function25d480
// Adapted bodies: none
#include "BGSArtObjectCloneTask_25d480.h"

void BGSArtObjectCloneTask::Function25d480()
{
    if (targets.size != 0 && targets.GetData()[0] && state != 6) {
        g_cloneOwner->manager->Function1951d0(this);
    }
}
