// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier, NiPSysModifier: EXE_RTTI
// NiPSysGravityModifier::NiPSysGravityModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiPSysModifier, NiPoint3, gravityAxis, decay, strength, forceType, turbulence, worldAligned, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysGravityModifier::gravityObject, NiPSysGravityModifier::turbulenceScale, g_unitAxis20ced48, modifierBytes, unk0C: GUESS(low)
// unk59: GUESS(low)
// DeleteThis, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;
    float y;
    float z;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();

    std::uint8_t modifierBytes[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

extern NiPoint3 g_unitAxis20ced48;

class NiPSysGravityModifier : public NiPSysModifier
{
public:
    NiPSysGravityModifier();

    void*         gravityObject;    // 30
    NiPoint3      gravityAxis;      // 38
    float         decay;            // 44
    float         strength;         // 48
    std::uint32_t forceType;        // 4C
    float         turbulence;       // 50
    float         turbulenceScale;  // 54
    bool          worldAligned;     // 58
    std::uint8_t  unk59[0x7];
};
static_assert(offsetof(NiPSysGravityModifier, gravityAxis) == 0x38, "gravityAxis offset");
static_assert(sizeof(NiPSysGravityModifier) == 0x60, "NiPSysGravityModifier size");
