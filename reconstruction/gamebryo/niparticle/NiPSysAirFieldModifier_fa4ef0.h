// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_9_f2.cpp:84
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiClamp, g_unsetPosition20cf488: GUESS(low)
// lastFieldPosition, lastUpdateTime, direction, unitDirection, airFriction, inheritVelocity, inheritRotation, componentOnly, enableSpread, spread: GUESS(low); the same names with type prefixes in the Fallout 4 decompilation
#pragma once

#include <cfloat>
#include <cstddef>

#include "gamebryo/niparticle/NiPSysFieldModifier_fc1110.h"

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unsetPosition20cf488;  // the largest float in all three components

// The value, or the nearest end of the range when it lies outside.
template <class T>
inline T NiClamp(T a_value, T a_low, T a_high)
{
    a_value = a_value > a_low ? a_value : a_low;
    return a_value < a_high ? a_value : a_high;
}

// A wind that drags the particles along.
class NiPSysAirFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysAirFieldModifier(const char* a_name, NiObject* a_fieldObject, float a_magnitude, float a_attenuation, bool a_useMaxDistance, float a_maxDistance,
        const NiPoint3& a_direction, float a_airFriction, float a_inheritVelocity, bool a_inheritRotation, bool a_componentOnly, bool a_enableSpread, float a_spread);  // compared: 0xfa4ef0

    void SetDirection(const NiPoint3& a_direction);

    NiPoint3 lastFieldPosition;  // 50
    float    lastUpdateTime;     // 5C
    NiPoint3 direction;          // 60
    NiPoint3 unitDirection;      // 6C
    float    airFriction;        // 78
    float    inheritVelocity;    // 7C
    bool     inheritRotation;    // 80
    bool     componentOnly;      // 81
    bool     enableSpread;       // 82
    float    spread;             // 84
};
static_assert(sizeof(NiPSysAirFieldModifier) == 0x88, "NiPSysAirFieldModifier size");
