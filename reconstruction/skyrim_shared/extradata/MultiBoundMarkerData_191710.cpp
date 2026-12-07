// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the observed comparison and public declarations.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x191710 MultiBoundMarkerData::IsNotEqual
#include "MultiBoundMarkerData_191710.h"

bool MultiBoundMarkerData::IsNotEqual(const BSExtraData* a_rhs) const
{
    const NiPoint3& rhsExtents = static_cast<const MultiBoundMarkerData*>(a_rhs)->halfExtents;
    const NiPoint3 other = { rhsExtents.x, rhsExtents.y, rhsExtents.z };
    return halfExtents.x != other.x || halfExtents.y != other.y || halfExtents.z != other.z;
}
