// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f6420 ActorProcess::Function6f6420
// CI hash: 0x6f6420 ?Function6f6420@ActorProcess@@QEAAPEAUNiPoint3@@PEAUTESObjectREFR@@@Z
// Adapted bodies: none
#include "ActorProcess_6f6420.h"

// Computes and returns the water-offset location from high process data when
// present, or falls back to the reference's own location.
NiPoint3* ActorProcess::Function6f6420(TESObjectREFR* a_refr)
{
    if (high) {
        a_refr->ComputeLocationOffsetByWaterPoint(&high->locationOffsetByWaterPoint);
        return &high->locationOffsetByWaterPoint;
    }
    return &a_refr->location;
}
