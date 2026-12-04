// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11bc2c0 Pathing::BoxesOverlap
// Adapted bodies: none
#include "Pathing_11bc2c0.h"

bool Pathing::BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const
{
    // Per axis: A's max must lie above B's min, and A's min must not reach B's max.
    // The two tests differ for NaN: a NaN max coordinate rejects, a NaN min coordinate does not.
    return a_maxA.x > a_minB.x && !(a_minA.x >= a_maxB.x)
        && a_maxA.y > a_minB.y && !(a_minA.y >= a_maxB.y)
        && a_maxA.z > a_minB.z && !(a_minA.z >= a_maxB.z);
}
