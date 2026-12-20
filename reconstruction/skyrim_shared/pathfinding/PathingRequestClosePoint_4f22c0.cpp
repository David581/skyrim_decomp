// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f22c0 PathingRequestClosePoint::PathingRequestClosePoint
// Adapted bodies: none
#include "PathingRequestClosePoint_4f22c0.h"

// Copy-constructs a close-point pathing request from another instance.
PathingRequestClosePoint::PathingRequestClosePoint(const PathingRequestClosePoint& a_other)
    : BSPathingRequest(a_other)
    , target(a_other.target)
    , minRadius(a_other.minRadius)
    , maxRadius(a_other.maxRadius)
    , flag138(a_other.flag138)
    , flag139(a_other.flag139)
    , flag13A(a_other.flag13A)
{
}
