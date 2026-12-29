// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the kinds of constraint and the motor switches are those of the merged bshavok/hkpConstraintInstance_bac890.h, the members of RagdollBodies those of hkaRagdollInstance in bshavok/BShkbAnimationGraph_bd4f20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBool: from hkBool.h, labelled there
// hkpConstraintInstance_bf0a30, hkpConstraintData_bf0a30, hkpLimitedHingeConstraintData_bf0a30, hkpRagdollConstraintData_bf0a30, hkaSkeleton_bf0a30: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of the classes without the suffix, with the members used here
// ConstraintType, kLimitedHinge, kRagdoll, GetType, data, constraints, skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RagdollBodies: GUESS(low) STANDIN; its members lie where hkaRagdollInstance has them
// unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, unk08, unk28, unk38, targetAngle, Rotation_bf0a30, g_identityRotation325a850, SetMotorEnabled, SetMotorsEnabled, SetTargetRotation, a_data, a_instance, a_enabled, a_rotation, a_bone, numBones, Activate, Deactivate, boneToConstraint, GetConstraint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// What a constraint is made of; its kind decides the class.
class hkpConstraintData_bf0a30
{
public:
    enum ConstraintType
    {
        kLimitedHinge = 2,
        kRagdoll = 7
    };

    virtual ~hkpConstraintData_bf0a30();   // 00
    virtual void         Slot01();         // 01
    virtual void         Slot02();         // 02
    virtual void         Slot03();         // 03
    virtual void         Slot04();         // 04
    virtual void         Slot05();         // 05
    virtual void         Slot06();         // 06
    virtual void         Slot07();         // 07
    virtual void         Slot08();         // 08
    virtual void         Slot09();         // 09
    virtual void         Slot0A();         // 0A
    virtual std::int32_t GetType() const;  // 0B
};

class hkpLimitedHingeConstraintData_bf0a30 : public hkpConstraintData_bf0a30
{
public:
    std::uint8_t unk08[0xC4];  // 08
    float        targetAngle;  // CC, guess: the angle the motor turns to
};
static_assert(offsetof(hkpLimitedHingeConstraintData_bf0a30, targetAngle) == 0xCC, "target angle offset");

class hkpRagdollConstraintData_bf0a30 : public hkpConstraintData_bf0a30
{
};

struct hkpConstraintInstance_bf0a30
{
    std::uint8_t              unk00[0x18];  // 00
    hkpConstraintData_bf0a30* data;         // 18
};
static_assert(offsetof(hkpConstraintInstance_bf0a30, data) == 0x18, "constraint data offset");

struct Rotation_bf0a30;
extern const Rotation_bf0a30 g_identityRotation325a850;  // data at 0x325a850, the start of g_identityTransform of CinfoTransform.h

// Switch the motors of the two kinds of constraint. The merged hkpConstraintInstance_bac890.h declares the second
// argument as the runtime; the callers here pass the constraint itself.
void SetMotorEnabled(hkpLimitedHingeConstraintData_bf0a30* a_data, hkpConstraintInstance_bf0a30* a_instance, hkBool a_enabled);  // callee at 0xb64c60
void SetMotorsEnabled(hkpRagdollConstraintData_bf0a30* a_data, hkpConstraintInstance_bf0a30* a_instance, hkBool a_enabled);      // callee at 0xb65880

// guess: sets the rotation that the motors of a ragdoll constraint turn to
void SetTargetRotation(hkpRagdollConstraintData_bf0a30* a_data, const Rotation_bf0a30& a_rotation);  // callee at 0xb657a0

struct hkaSkeleton_bf0a30
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
};

class RagdollBodies
{
public:
    void Activate();    // compared: 0xbf0a30
    void Deactivate();  // compared: 0xbf0b00

    std::uint8_t                   unk00[0x20];       // 00
    hkpConstraintInstance_bf0a30** constraints;       // 20
    std::uint64_t                  unk28;             // 28
    std::int32_t*                  boneToConstraint;  // 30, one more than the index of the bone's constraint
    std::uint64_t                  unk38;             // 38
    hkaSkeleton_bf0a30*            skeleton;          // 40

    // The constraint of a bone, or none.
    hkpConstraintInstance_bf0a30* GetConstraint(std::int64_t a_bone) const
    {
        const std::int32_t index = boneToConstraint[a_bone] - 1;
        return index >= 0 ? constraints[index] : nullptr;
    }
};
