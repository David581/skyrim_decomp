// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; FNV and Fallout 3 sibling locations reported by the origin check, not opened; the name and signature of one function in a file of the FNV sibling that is tagged as named from original Havok source, seen in a search and not used).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotorAction, hkpRigidBody, hkpMotion: EXE_RTTI STANDIN; declared here because the merged views have no motion with the calls made here
// axis, spinRate, gain, active: OBSERVED; names and offsets from the reflection data of the image, as in bshavok/hkpMotorAction_ba2cc0.h
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime, motion, angularVelocity, ApplyTorque: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Activate: CRASHLOGGER_PDB(59818@2026.10.24); spelled activate there
// a_deltaTime, a_torque, a_inertiaOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetInertiaLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyAction: GUESS(low); as in the merged bshavok/hkpAction_ba29d0.h
// hkpMotorAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// transform, a_stepInfo: GUESS(low)
// world, island, userData, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk38, unk60, unk100: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17: GUESS(low); offsets and sizes are from the listing
// ToFloat, Dot3: GUESS(low)
// hkVector4, hkReferencedObject, hkBool: from bshavok/hkpCdBody_b3fce0.h, labelled there; RotationMath: from bshavok/RotationMath.h, labelled there; TransformData, VectorTransforms: from leaves/VectorTransforms.h, labelled there
// Bases left out: hkpMotorAction (hkpUnaryAction, hkpAction); hkpRigidBody (hkpEntity, hkpWorldObject)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/continuous/hkpcontinuousgsk_gs_ehsc_nogs_noehsc_variant.cpp:77 resembles Dot3 (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:6984 resembles Dot3 (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/RotationMath.h"
#include "bshavok/hkpCdBody_b3fce0.h"
#include "leaves/VectorTransforms.h"

struct hkStepInfo
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// How a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    virtual void Slot01();                                                          // 01
    virtual void Slot02();                                                          // 02
    virtual void Slot03();                                                          // 03
    virtual void Slot04();                                                          // 04
    virtual void GetInertiaLocal(TransformData::Basis& a_inertiaOut) const;         // 05
    virtual void Slot06();                                                          // 06
    virtual void Slot07();                                                          // 07
    virtual void Slot08();                                                          // 08
    virtual void Slot09();                                                          // 09
    virtual void Slot0A();                                                          // 0A
    virtual void Slot0B();                                                          // 0B
    virtual void Slot0C();                                                          // 0C
    virtual void Slot0D();                                                          // 0D
    virtual void Slot0E();                                                          // 0E
    virtual void Slot0F();                                                          // 0F
    virtual void Slot10();                                                          // 10
    virtual void Slot11();                                                          // 11
    virtual void Slot12();                                                          // 12
    virtual void Slot13();                                                          // 13
    virtual void Slot14();                                                          // 14
    virtual void Slot15();                                                          // 15
    virtual void Slot16();                                                          // 16
    virtual void Slot17();                                                          // 17
    virtual void ApplyTorque(float a_deltaTime, const hkVector4& a_torque);         // 18

    std::uint64_t unk10[2];         // 10
    TransformData::Frame transform;  // 20
    std::uint64_t unk60[18];        // 60
    hkVector4     angularVelocity;  // F0
    std::uint64_t unk100[8];        // 100
};
static_assert(offsetof(hkpMotion, angularVelocity) == 0xF0, "hkpMotion::angularVelocity offset");

class hkpRigidBody : public hkReferencedObject
{
public:
    void Activate();  // callee at 0xb4aff0

    std::uint64_t unk10[40];  // 10
    hkpMotion     motion;     // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// Turns a body around one of its own axes until it spins at a given rate.
class hkpMotorAction : public hkReferencedObject
{
public:
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void ApplyAction(const hkStepInfo& a_stepInfo);  // 03, compared: 0xba2d90

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    const char*   name;      // 28
    hkpRigidBody* entity;    // 30
    std::uint64_t unk38;     // 38
    hkVector4     axis;      // 40
    float         spinRate;  // 50
    float         gain;      // 54
    hkBool        active;    // 58
};
static_assert(offsetof(hkpMotorAction, axis) == 0x40, "hkpMotorAction::axis offset");
static_assert(offsetof(hkpMotorAction, active) == 0x58, "hkpMotorAction::active offset");
