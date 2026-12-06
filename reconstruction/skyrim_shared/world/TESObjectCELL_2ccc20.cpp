// Source exposure: mixed (community headers; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ccc20 TESObjectCELL::Function2ccc20
// Adapted bodies: none
#include "TESObjectCELL_2ccc20.h"

void TESObjectCELL::Function2ccc20(const NiPoint3& gamePoint)
{
    AutoMemContext context(kCellMemoryContext2ccc20);
    if (bhkWorld* world = *gExteriorbhkWorld) {
        HavokPoint2ccc20 point;
        point.x = gamePoint.x * kGameToHavokScale2ccc20;
        point.y = gamePoint.y * kGameToHavokScale2ccc20;
        point.z = gamePoint.z * kGameToHavokScale2ccc20;
        point.w = 0.0f;
        world->Function1082100(point);
    }
}
