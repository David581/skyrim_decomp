// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x170570 ExtraDataList::GetStartingPosition170570
// Adapted bodies: none
#include "ExtraDataList_170570.h"

Point3f170570* ExtraDataList::GetStartingPosition170570(Point3f170570* out, void* ownerRef)
{
    StartingPositionData170570* data = FindRecord(0xe);
    if (!data) {
        data = Create(ownerRef);
    }
    out->x = data->position.x;
    out->y = data->position.y;
    out->z = data->position.z;
    return out;
}
