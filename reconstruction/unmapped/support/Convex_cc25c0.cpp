// Source exposure: mixed (pinned listing, RTTI, CrashLogger names, 2013 symbol map and community declarations through merged transform headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xcc25c0 Convex_cc25c0::Test
// CI hash: 0xcc25c0 ?Test@Convex_cc25c0@@QEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAUCollector@1@@Z
#include "Convex_cc25c0.h"

// Update the separating axis and report the pair on penetration or solver failure.
void Convex_cc25c0::Test(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput&, Collector& collector)
{
    hkTimerBeginList(g_convexList1a1eec8, g_first1a1eed0);
    hkTimerSplitList(g_second1a1eed8);
    const auto* first = static_cast<const Shape*>(a.shape);
    const auto* second = static_cast<const Shape*>(b.shape);
    hkTransform relative;
    relative.SetMulInverseMul(*static_cast<const hkTransform*>(a.motion), *static_cast<const hkTransform*>(b.motion));
    Solver solver;
    solver.Initialize(*first, *second, cache, 1);
    __m128 normal;
    const int status = solver.Solve(*first, *second, relative, normal);
    if (solver.changed) {
        solver.Update(cache);
    }
    if (status == 0) {
        const float distance = normal.m128_f32[3] - first->radius - second->radius;
        separation = Rotate(*static_cast<const hkTransform*>(a.motion), normal);
        separation.m128_f32[3] = distance;
        if (distance < 0.0f) {
            collector.Pair(a, b);
        }
    } else {
        separation = _mm_setzero_ps();  // Clear the stale separation.
        collector.Pair(a, b);
    }
    hkTimerEndList();
}
