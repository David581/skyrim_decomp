// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger names and sibling hkBool through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc88ae0 MultiRay_c88ae0::Test
// CI hash: 0xc88ae0 ?Test@MultiRay_c88ae0@@SAXAEBVhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdBodyPairCollector@@@Z
#include "MultiRay_c88ae0.h"

// Cast the rays in the second shape's frame and report intersecting body pairs.
void MultiRay_c88ae0::Test(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput&, hkpCdBodyPairCollector& collector)
{
    hkTimerCommandAdd(g_timer1a1aa20);
    const auto* shape = static_cast<const Rays*>(a.shape);
    const auto* target = static_cast<const Target*>(b.shape);
    hkTransform transform;
    transform.setMulInverseMul(*static_cast<const hkTransform*>(b.motion), *static_cast<const hkTransform*>(a.motion));
    int remaining = shape->rays._size;
    const auto* ray = shape->rays._data;
    Input input;
    Output output;
    while (remaining-- && !collector.earlyOut) {
        input.from.quad = transform.TransformPosition(ray->from.quad);
        input.to.quad = transform.TransformPosition(ray->to.quad);
        const hkBool hit = target->Cast(input, output);
        if (hit) {
            collector.AddCdBodyPair(a, b);
        }
        ++ray;
    }
    hkTimerCommandAdd(g_timerEnd);
}
