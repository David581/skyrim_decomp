// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorState, ActorState::Function11d66f0, ActorState::ReadPosition, ActorState::ReadRotation, ActorState::slot01, ActorState::slot02, ActorState::slot05, ActorState::slot06, ActorState::slot07: GUESS(low)
// MovementPoint, MovementTransform, SetMatrixFromAngles120e350: GUESS(low)
#pragma once

#include <cstdint>

struct MovementPoint
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(MovementPoint) == 0xC, "MovementPoint size");

struct MovementTransform
{
    float         basis[9];
    MovementPoint position;
    float         scale;
};
static_assert(sizeof(MovementTransform) == 0x34, "MovementTransform size");

// Matrix filler reached from the movement-state accessor; angle order follows the call site.
void SetMatrixFromAngles120e350(float angleZ, float angleX, float angleY, MovementTransform* transform);

class ActorState
{
public:
    virtual ~ActorState();
    virtual void slot01();
    virtual void slot02();
    virtual void ReadPosition(MovementPoint& out);
    virtual void ReadRotation(MovementPoint& out);

    // Fills a transform from the position and rotation this state reports, with unit scale.
    void Function11d66f0(MovementTransform* transform);  // compared: 0x11d66f0
};
