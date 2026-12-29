// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names, through the merged units; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SetRadius105dd10 has the steps of the merged bshavok/Obj105df90.cpp; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x105dd10 BhkContactCollector_105dd10::Function105dd10
// CI hash: 0x105dd10 ?Function105dd10@BhkContactCollector_105dd10@@QEAAHPEAVWorld_105dd10@@AEBUNiPoint3@@1M@Z
// Adapted bodies: BhkContactCollector_105dd10::SetRadius105dd10 from Obj105df90::Function105df90 in the merged bshavok/Obj105df90.cpp
#include "BhkContactCollector_105dd10.h"

// Moves the phantom from one point to another through a world and collects what it touches; returns the number of
// contacts. A radius of zero leaves the size of the phantom as it is.
std::int32_t BhkContactCollector_105dd10::Function105dd10(World_105dd10* a_world, const NiPoint3& a_from, const NiPoint3& a_to, float a_radius)
{
    if (a_radius != 0.0f) {
        SetRadius105dd10(a_radius);
    }
    Reset();
    if (phantom && a_world) {
        Function107cb70(g_collisionFilter21a3e00, kPhantomLayer, kPhantomLayerMask);
        LinearCastInput_105dd10 input;
        SetScaled105dd10(input.to, a_to);
        {
            hkVector4 from;
            SetScaled105dd10(from, a_from);
            phantom->SetPosition(from);
        }
        WorldReadLock105dd10 lock(a_world);
        const hkpCollidable* const collidable = phantom->GetCollidable();
        a_world->GetWorld1()->LinearCast(collidable, input, *this, this);
    }
    return hitCount;
}
