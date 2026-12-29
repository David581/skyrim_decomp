// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger names and sibling hkBool through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MultiRay_c88ae0, Rays, Cast, Input, Output, Target, Test, g_timer1a1aa20: GUESS(low) STANDIN; ray collection against one shape
// hkVector4, hkTransform, hkBool, hkpCdBody, hkpShape, hkArray, hkpCollisionInput, hkpCdPoint, hkpCdBodyPairCollector, hkpCdPointCollector: from bshavok/hkpCdBody_b3fce0.h and includes, labelled there
// hkTimerCommandAdd, g_timerEnd: from hkbWorld_ad98a0.h, labelled there
// g_vectorOne183dd50, SphereRayInput_b46150: from bshavok/FreeFunction_b46150.h, labelled there
// a, b, collector, rays, offset, from, to, filterInfo, filter, normal, fraction, key, extra, keys, level, input, output, shape, target, transform, ray, remaining, hit, i: GUESS(low)
#pragma once

#include "bshavok/FreeFunction_b46150.h"
#include "hkbWorld_ad98a0.h"

extern const char g_timer1a1aa20[];

struct MultiRay_c88ae0
{
    struct Rays : hkpShape
    {
        hkArray<SphereRayInput_b46150> rays;
        float offset;
    };

    struct Input : SphereRayInput_b46150
    {
        unsigned int filterInfo = 0;
        const void* filter = nullptr;
    };

    struct Output
    {
        hkVector4 normal;
        float fraction = 1.0f;
        int key = -1;
        int extra = -1;
        unsigned char unk1C[4];
        int keys[8];
        int level = 0;

        // Terminate the empty path through the shape hierarchy.
        Output() { keys[0] = -1; }
    };

    struct Target : hkpShape
    {
        virtual void Unk01();
        virtual void Unk02();
        virtual void Unk03();
        virtual void Unk04();
        virtual void Unk05();
        virtual void Unk06();
        virtual void Unk07();
        virtual hkBool Cast(const Input& input, Output& output) const;
    };

    static void Test(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput&, hkpCdBodyPairCollector& collector);
};
