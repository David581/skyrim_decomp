// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b05f0 Actor::SetupAnimEventSinks
// Adapted bodies: none
#include "Actor_6b05f0.h"

bool Actor::SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& graphRef)
{
    if (graphRef.ptr) {
        graphRef.ptr->transformSource.AddEventSink(this);
        graphRef.ptr->animSource.AddEventSink(gAnimEventSink6b05f0);
        return true;
    }
    return false;
}
