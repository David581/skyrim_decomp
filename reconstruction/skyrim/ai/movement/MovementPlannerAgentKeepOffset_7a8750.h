// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the 2013 map names of the merged units; community declarations; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_f4_mnipoint3copy.cpp:134
// Code origin: declarations adapted from the cited sibling; offsets and the compared body from the pinned image listing
// MovementAgent, IMovementPlannerAgent, MovementPlannerAgent, MovementPlannerAgentKeepOffset_7a8750: EXE_RTTI; the address suffix is ours
// MovementPlannerAgentKeepOffset_7a8750::UpdateSmallDelta, MovementPlannerUpdateDataSmallDelta, MovementPlannerAgentReturnDataSmallDelta, WeightedModifier, MovementVector, IMovementState, DoGetLocation, DoGetRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3, NiTransform, entry, rotate, translate, scale, TESForm, TESObjectREFR, TESObjectREFR::GetTransform, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timeDelta, weight, value, eulerAngles, speed, movement, angles, unk08, state, unk20, lock, targetHandle, targetOffset, targetAngle, fullSpeedDistance, stopDistance, Slot*, a_*: GUESS(low)
// Adapted bodies: NiMatrix3::operator* is similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"

class NiMatrix3
{
public:
    // Turns a point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Where an object is, how it is turned and how large it is.
class NiTransform
{
public:
    // Starts at the origin; the rest is left unset.
    NiTransform() :
        translate(0.0f, 0.0f, 0.0f)
    {}

    // Takes a point from the object's own space to the space around it.
    NiPoint3 operator*(const NiPoint3& a_point) const { return translate + rotate * a_point * scale; }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20
};

class Actor : public TESObjectREFR
{
};

// Where an actor is and which way it faces.
class IMovementState
{
public:
    virtual ~IMovementState();                               // 00
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void DoGetLocation(NiPoint3& a_location) const;  // 03
    virtual void DoGetRotation(NiPoint3& a_rotation) const;  // 04
};

class MovementPlannerUpdateDataSmallDelta
{
public:
    float timeDelta;  // 00
};

// A direction, held as angles, and a speed.
class MovementVector
{
public:
    NiPoint3 eulerAngles;  // 00
    float    speed;        // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// A value an agent proposes and how strongly it wants it.
template <class T>
struct WeightedModifier
{
    float weight;  // 00
    T     value;   // 04
};

// What a planner agent answers for a short time step. Partial view: the merged one (bscore/BSScrapArray_1226870.h) is built on
// an NiPoint3 without operators.
class MovementPlannerAgentReturnDataSmallDelta
{
public:
    WeightedModifier<MovementVector> movement;  // 00
    WeightedModifier<NiPoint3>       angles;    // 14
};
static_assert(offsetof(MovementPlannerAgentReturnDataSmallDelta, angles) == 0x14, "angles offset");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t         unk08;  // 08
    const IMovementState* state;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
    virtual void Slot01();             // 01
    virtual void UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta& a_data, MovementPlannerAgentReturnDataSmallDelta& a_returnData) = 0;  // 02
};

class MovementPlannerAgent : public MovementAgent, public IMovementPlannerAgent
{
};

// Keeps an actor at an offset from another one. The merged MovementPlannerAgentKeepOffset (MovementPlannerAgentKeepOffset_7a84d0.h
// in unmapped/support) has the same members with other types and without this function.
class MovementPlannerAgentKeepOffset_7a8750 : public MovementPlannerAgent
{
public:
    void UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta& a_data, MovementPlannerAgentReturnDataSmallDelta& a_returnData) override;  // compared: 0x7a8750

    std::uint64_t           unk20[2];           // 20
    mutable BSReadWriteLock lock;               // 30
    BSPointerHandle<Actor>  targetHandle;       // 38
    NiPoint3                targetOffset;       // 3C
    NiPoint3                targetAngle;        // 48
    float                   fullSpeedDistance;  // 54
    float                   stopDistance;       // 58
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");
static_assert(sizeof(BSPointerHandle<Actor>) == 0x4, "BSPointerHandle size");
static_assert(sizeof(MovementPlannerAgentKeepOffset_7a8750) == 0x60, "MovementPlannerAgentKeepOffset_7a8750 size");
