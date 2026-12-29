// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateFollowPath, MovementAgent, IMovementState: EXE_RTTI
// NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiMatrix3::ToEulerAngles, SetMatrixFromAngles120e350: GUESS(low); the names the merged units skyrim/camera/FirstPersonState_8f5970.h and skyrim_shared/actors/ActorState_11d66f0.h use
// NiMatrix3::operator*, IMovementState::Slot01 to IMovementState::Slot07, MovementAgent::owner, MovementAgent::unk08, MovementStateFollowPath::controller, InterfaceSource, InterfaceSource::Slot01, InterfaceSource::Slot02, InterfaceSource::GetInterface, InterfaceId, g_interfaceId3351160, MovementTransformSource, MovementTransformSource::GetTransform, IMovementState::Function11d66a0, a_out, a_id, a_transform, a_other, a_matrix: GUESS(low)
// a_x, a_y, a_z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    NiMatrix3 operator*(const NiMatrix3& a_other) const;           // compared callee: 0x1d6580
    void      ToEulerAngles(float& a_x, float& a_y, float& a_z) const;  // compared callee: 0xedf800

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Builds the rotation from its three angles.
void SetMatrixFromAngles120e350(float a_z, float a_x, float a_y, NiMatrix3* a_matrix);  // compared callee: 0x120e350

struct InterfaceId;
extern const InterfaceId g_interfaceId3351160;

// The interface that gives the movement's own transform.
class MovementTransformSource
{
public:
    virtual ~MovementTransformSource();                       // 00
    virtual void GetTransform(NiTransform& a_transform) = 0;  // 01
};

// Hands out the movement interfaces by their id.
class InterfaceSource
{
public:
    virtual ~InterfaceSource();                                                    // 00
    virtual void                     Slot01();                                     // 01
    virtual void                     Slot02();                                     // 02
    virtual MovementTransformSource* GetInterface(const InterfaceId& a_id);        // 03
};

class IMovementState
{
public:
    virtual ~IMovementState();              // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07(NiPoint3& a_out);   // 07

    // Builds the rotation from the angles of slot 4; the merged unit skyrim_shared/actors/ActorState_11d66a0.h has it as a member of ActorState.
    void Function11d66a0(NiMatrix3& a_matrix);  // compared callee: 0x11d66a0
};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t   unk08;  // 08
    IMovementState* owner;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class MovementStateFollowPath : public MovementAgent, public IMovementState
{
public:
    void Slot07(NiPoint3& a_out) override;  // compared: 0x12347a0

    InterfaceSource* controller;  // 20
};
static_assert(offsetof(MovementStateFollowPath, controller) == 0x20, "MovementStateFollowPath::controller offset");
