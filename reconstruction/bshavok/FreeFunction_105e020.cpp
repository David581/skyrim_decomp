// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type names and community declarations through the included shared headers).
// Code origin: the scaling helper is adapted from the merged bshavok/bhkWorld_1049360.cpp; the rest is written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x105e020 GetContact105e020
// CI hash: 0x105e020 ?GetContact105e020@@YAXPEBVhkpAllCdPointCollector@@HAEAUNiPoint3@@1@Z
// Adapted bodies: SetGamePoint105e020 from bhkWorld::GetOrigin in the merged bshavok/bhkWorld_1049360.cpp
#include "FreeFunction_105e020.h"

// Reads the place and the normal of one contact in game units. The index is not checked.
void GetContact105e020(const hkpAllCdPointCollector* a_collector, std::int32_t a_index, NiPoint3& a_position, NiPoint3& a_normal)
{
    const hkContactPoint_3ffbe0& point = a_collector->hits._data[a_index].contact;
    SetGamePoint105e020(a_position, point.position);
    // NOTE: original scales the normal like a length too, so what the caller gets is not a unit vector
    SetGamePoint105e020(a_normal, point.separatingNormal);
}
