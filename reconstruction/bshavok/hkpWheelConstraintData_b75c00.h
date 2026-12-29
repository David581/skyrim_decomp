// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWheelConstraintData: EXE_RTTI STANDIN; only what this function needs is declared; the fuller merged view is in hkpWheelConstraintData_b75170.h
// hkRotation, hkTransform, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// axes, IsOk, a_tolerance, IsValid, transformA, transformB, suspensionMin, suspensionMax, steeringA, steeringB, unk000, unk0B0, unk0BC, g_zeroVector, kTolerance, frameA, frameB: GUESS(low); offsets and sizes are from the listing; places as in hkpWheelConstraintData_b75170.h
// hkVector4: from bshavok/hkVector4.h, labelled there
// Bases left out: hkpWheelConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkVector4.h"

extern const hkVector4 g_zeroVector;  // external: 0x19ba670

struct hkRotation
{
    hkVector4 axes[3];  // 00
};

struct hkTransform
{
    // Whether the axes are unit length and at right angles, within a tolerance.
    hkBool IsOk(float a_tolerance) const;  // callee at 0xaa4010

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};

class hkpWheelConstraintData
{
public:
    // A virtual function in the game; this partial view does not declare its place.
    hkBool IsValid() const;  // compared: 0xb75c00

    std::uint8_t unk000[0x30];   // 000
    hkTransform  transformA;     // 030
    hkTransform  transformB;     // 070
    std::uint8_t unk0B0[0x4];    // 0B0
    float        suspensionMin;  // 0B4
    float        suspensionMax;  // 0B8
    std::uint8_t unk0BC[0x24];   // 0BC
    hkRotation   steeringA;      // 0E0
    hkRotation   steeringB;      // 110
};
static_assert(offsetof(hkpWheelConstraintData, suspensionMin) == 0xB4, "hkpWheelConstraintData::suspensionMin offset");
static_assert(offsetof(hkpWheelConstraintData, steeringA) == 0xE0, "hkpWheelConstraintData::steeringA offset");
