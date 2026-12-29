// Near miss: 68.25% | register-schedule
// Source exposure: mixed (the pinned image listing; through bshavok/hkpRootCdPoint_b3b3f0.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b230 AddCdPointFixedBufferb3b230
// Adapted bodies: none.
#include "include/b3b230/hkpFixedBufferCdPointCollector_b3b230.h"

// Inserts a contact point into a fixed-capacity buffer, replacing the furthest stored point when full and updating earlyOutDistance.
void AddCdPointFixedBufferb3b230(const hkpCdPoint& a_point, FixedBufferCdPointCollector* a_collector)
{
    const std::int32_t cap = a_collector->capacity;
    if (cap == 0) {
        return;
    }

    const std::int32_t count = a_collector->numPoints;
    if (count < cap) {
        a_collector->pointsBase[count].Functionb3b3f0(a_point);
        ++a_collector->numPoints;
        return;
    }

    hkpRootCdPoint*       furthest = a_collector->pointsBase;
    hkpRootCdPoint* const end = furthest + count;
    for (hkpRootCdPoint* cur = furthest + 1; cur < end; ++cur) {
        if (!(furthest->contact.separatingNormal.m128_f32[3] >= cur->contact.separatingNormal.m128_f32[3])) {
            furthest = cur;
        }
    }

    if (furthest->contact.separatingNormal.m128_f32[3] > a_point.contact.separatingNormal.m128_f32[3]) {
        furthest->Functionb3b3f0(a_point);
        furthest = a_collector->pointsBase;
        for (hkpRootCdPoint* cur = furthest + 1; cur < end; ++cur) {
            if (!(furthest->contact.separatingNormal.m128_f32[3] >= cur->contact.separatingNormal.m128_f32[3])) {
                furthest = cur;
            }
        }
    }

    a_collector->earlyOutDistance = furthest->contact.separatingNormal.m128_f32[3];
}
