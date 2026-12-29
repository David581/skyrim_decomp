// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_8_f4.cpp:75
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 (similar body: NiPoint3::operator-)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 (similar body: NiPoint3::operator-)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 (similar body: NiPoint3::operator-)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 (similar body: NiPoint3::operator-)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDirection, direction, airFriction, inheritRotation, componentOnly, enableSpread, spread: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unsetPosition20cf488, g_zeroPoint331c458, g_unitXPoint20ced48: GUESS(low)
// lastFieldPosition, lastUpdateTime, unitDirection, inheritVelocity: GUESS(low); m_lastPosition, m_lastTime, m_unitDirection and m_inheritedVelocity in the Fallout 4 decompilation
#pragma once

#include <cfloat>
#include <cstddef>

#include "gamebryo/niparticle/NiPSysFieldModifier_fc12a0.h"

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    bool operator==(const NiPoint3& a_other) const { return x == a_other.x && y == a_other.y && z == a_other.z; }

    void Unitize();

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unsetPosition20cf488;  // the largest float in all three components

extern const NiPoint3 g_zeroPoint331c458;       // the origin
extern const NiPoint3 g_unitXPoint20ced48;           // the direction of the X axis

// A wind that drags the particles along.
class NiPSysAirFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysAirFieldModifier();  // compared: 0xfa5750
    ~NiPSysAirFieldModifier() override;

    // The direction as given and at unit length; the X axis stands in for a direction of no length.
    void SetDirection(const NiPoint3& a_direction)
    {
        direction = a_direction;
        unitDirection = a_direction;
        unitDirection.Unitize();
        if (unitDirection == g_zeroPoint331c458) {
            unitDirection = g_unitXPoint20ced48;
        }
    }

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
