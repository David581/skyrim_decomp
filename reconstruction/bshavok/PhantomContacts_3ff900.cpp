// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; names from the 2013 map file; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ff900 PhantomContacts::Cast
// CI hash: 0x3ff900 ?Cast@PhantomContacts@@QEAA_NPEAVbhkWorld@@AEBUNiPoint3@@1M@Z
// Adapted bodies: none
// kHavokScale, kCastLayer, kCastLayerMask, ToHavok, end, input, lock: GUESS(low)
#include "PhantomContacts_3ff900.h"

// Game units to physics units.
const float kHavokScale = 0.0142875f;

// The collision layer of these casts and the layers it meets.
const int           kCastLayer = 0x2B;
const std::uint64_t kCastLayerMask = 0x34016777E;

// A point of the game in physics units.
inline void ToHavok(hkVector4& a_out, const NiPoint3& a_point)
{
    a_out.quad.m128_f32[0] = a_point.x * kHavokScale;
    a_out.quad.m128_f32[1] = a_point.y * kHavokScale;
    a_out.quad.m128_f32[2] = a_point.z * kHavokScale;
    a_out.quad.m128_f32[3] = 0.0f;
}

bool PhantomContacts::Cast(bhkWorld* a_world, const NiPoint3& a_from, const NiPoint3& a_direction, float a_distance)
{
    const NiPoint3 end = a_from + a_direction * a_distance;
    Function107cb70(g_collisionFilter21a3e00, kCastLayer, kCastLayerMask);
    if (phantom && a_world) {
        hkpLinearCastInput input;
        ToHavok(input.to, end);
        Reset();
        {
            hkVector4 start;
            ToHavok(start, a_from);
            phantom->SetPosition(start);
        }
        {
            ReadLock lock(*a_world);
            a_world->GetWorld1()->LinearCast(phantom->GetCollidable(), input, *this, this);
        }
        if (hits._size > 0) {
            SortHits();
            return true;
        }
    } else {
        Reset();
    }
    return false;
}
