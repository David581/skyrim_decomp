// Source exposure: mixed (the pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a12d0 PatrolRefData::IsDifferent
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "PatrolRefData_4a12d0.h"

bool PatrolRefData::IsDifferent(const PatrolRefData* a_other) const
{
    return data.IsDifferent(&a_other->data) || startDelay != a_other->startDelay;
}
