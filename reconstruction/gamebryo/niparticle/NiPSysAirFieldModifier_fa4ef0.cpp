// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xfa4ef0 NiPSysAirFieldModifier::NiPSysAirFieldModifier
// CI hash: 0xfa4ef0 ??0NiPSysAirFieldModifier@@QEAA@PEBDPEAVNiObject@@MM_NMAEBVNiPoint3@@MM222M@Z
// Adapted bodies: NiPSysAirFieldModifier::NiPSysAirFieldModifier, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_9_f2.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysAirFieldModifier_fa4ef0.h"

// Sets the wind; friction, inherited velocity and spread are kept between zero and one.
NiPSysAirFieldModifier::NiPSysAirFieldModifier(const char* a_name, NiObject* a_fieldObject, float a_magnitude, float a_attenuation, bool a_useMaxDistance, float a_maxDistance,
    const NiPoint3& a_direction, float a_airFriction, float a_inheritVelocity, bool a_inheritRotation, bool a_componentOnly, bool a_enableSpread, float a_spread) :
    NiPSysFieldModifier(a_name, a_fieldObject, a_magnitude, a_attenuation, a_useMaxDistance, a_maxDistance),
    inheritRotation(a_inheritRotation),
    componentOnly(a_componentOnly),
    enableSpread(a_enableSpread)
{
    SetDirection(a_direction);
    airFriction = NiClamp(a_airFriction, 0.0f, 1.0f);
    inheritVelocity = NiClamp(a_inheritVelocity, 0.0f, 1.0f);
    spread = NiClamp(a_spread, 0.0f, 1.0f);
    lastFieldPosition = g_unsetPosition20cf488;
    lastUpdateTime = FLT_MAX;
}
