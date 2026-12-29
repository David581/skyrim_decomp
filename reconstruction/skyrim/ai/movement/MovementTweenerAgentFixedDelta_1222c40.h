// Source exposure: mixed (the image's run-time type information; the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_8_o2.cpp:326 (the stream helpers, the members and LoadGame)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:218 resembles ReadPoint (not opened while drafting)
// Adapted bodies: ReadPoint follows BSPathingStream::Trait<NiPoint3>::Read of the sibling
// MovementTweenerAgentFixedDelta_1222c40, MovementTweenerAgent, IMovementTweenerAgent, IPipelineStageInterface, IMovementSetCorrectionData: EXE_RTTI STANDIN
// currentTime, normalizedTranslation, startVelocity, endVelocity, normalizedRotation, startRotSpeed, endRotSpeed, startTime, endTime, clipTime: GUESS(medium); the members of the sibling class without their prefixes and capitals
// rotation, unk50, ReadPoint, a_stream, a_point: GUESS(low)
#pragma once

#include "../../../gamebryo/nimain/NiPoint3_8fcd50.h"
#include "MovementAgent_1222c40.h"

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementTweenerAgent : public IPipelineStageInterface
{
};

struct IMovementSetCorrectionData : public IMovementInterface
{
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
};
static_assert(sizeof(MovementTweenerAgent) == 0x20, "MovementTweenerAgent size");

// Moves an actor by a fixed difference over the length of an animation.
class MovementTweenerAgentFixedDelta_1222c40 : public MovementTweenerAgent, public IMovementSetCorrectionData
{
public:
    void LoadGame(BSPathingStreamRead& a_stream) override;  // compared: 0x1222c40

    float         currentTime;            // 28
    NiMatrix3     rotation;               // 2C
    std::uint32_t unk50;                  // 50
    NiPoint3      normalizedTranslation;  // 54
    NiPoint3      startVelocity;          // 60
    NiPoint3      endVelocity;            // 6C
    NiPoint3      normalizedRotation;     // 78
    NiPoint3      startRotSpeed;          // 84
    NiPoint3      endRotSpeed;            // 90
    float         startTime;              // 9C
    float         endTime;                // A0
    float         clipTime;               // A4
};
static_assert(offsetof(MovementTweenerAgentFixedDelta_1222c40, currentTime) == 0x28, "currentTime offset");
static_assert(offsetof(MovementTweenerAgentFixedDelta_1222c40, clipTime) == 0xA4, "clipTime offset");

// Reads the three parts of a point.
inline void ReadPoint(BSPathingStreamRead& a_stream, NiPoint3& a_point)
{
    a_stream.ReadFloat(a_point.x);
    a_stream.ReadFloat(a_point.y);
    a_stream.ReadFloat(a_point.z);
}
