// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x170500 ExtraDataList::GetStartingRotation170500
// Adapted bodies: none
#include "ExtraDataList_170500.h"

Point3f170500* ExtraDataList::GetStartingRotation170500(Point3f170500* out, void* ownerRef)
{
    StartingPositionData170500* data = FindRecord(0xe);
    if (!data) {
        data = Create(ownerRef);
    }
    out->x = data->rotation.x;
    out->y = data->rotation.y;
    out->z = data->rotation.z;
    return out;
}
