// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorState: EXE_RTTI
// ActorState::Function11d66a0, ActorState::Slot01, ActorState::Slot02, ActorState::Slot03, ActorState::GetVector, Vector3f11d66a0, Function120d350, Target11d66a0: GUESS(low)
// Vector3f11d66a0::x, Vector3f11d66a0::y, Vector3f11d66a0::z: GUESS(low); names not taken from a source
#pragma once

struct Vector3f11d66a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Target11d66a0;

void Function120d350(float a_z, float a_x, float a_y, Target11d66a0* a_target);

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void GetVector(Vector3f11d66a0& a_out);  // 04

    // Reads the state's vector and hands its components to a_target's handler.
    void Function11d66a0(Target11d66a0* a_target);  // compared: 0x11d66a0
};
