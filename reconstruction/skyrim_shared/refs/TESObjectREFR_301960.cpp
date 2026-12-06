// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301960 TESObjectREFR::IsInsideRegion301960
// Adapted bodies: none
#include "TESObjectREFR_301960.h"

bool TESObjectREFR::IsInsideRegion301960(PointRegion301960* region, bool wholeBound)
{
    if (region->ContainsPoint(data.location)) {
        if (!wholeBound) {
            return true;
        }
        NiAVObject* object = Get3D2();
        if (object->worldBound.radiusWord != 0 &&
            region->boundTester->Classify(object->worldBound) == BoundTester301960::kBoundFullyInside) {
            return true;
        }
    } else if (wholeBound) {
        return false;
    }
    // NOTE: original asks for the 3D again here and does not use the answer (the compared function
    // makes this call); the source construct that produced it is not established.
    Get3D2();
    return false;
}
