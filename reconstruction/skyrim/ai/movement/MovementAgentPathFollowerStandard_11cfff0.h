// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, PathFollowerStateTurnToAngle, PathFollowerState: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::Function11cfff0, MovementAgentPathFollowerStandard::Function11d1ff0, MovementAgentPathFollowerStandard::turnToAngle, MovementAgentPathFollowerStandard::currentState, MovementAgentPathFollowerStandard::stateId, PathFollowerStateTurnToAngle::Init, TurnToAngleParams, TurnToAngleParams::kind, TurnToAngleParams::targetPoint, TurnToAngleParams::angle, TurnToAngleParams::tolerance, g_unsetPoint20ced88, params, gap08, gap68, gap11C, gap150, unk08: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// The point the game uses for "no point set yet" (every coordinate at the float maximum).
extern NiPoint3 g_unsetPoint20ced88;

// What a turn towards an angle starts from.
struct TurnToAngleParams
{
    // 00
    std::uint32_t kind;
    // 04
    NiPoint3      targetPoint;
    // 10
    float         angle;
    // 14
    float         tolerance;
};
static_assert(0x18 == sizeof(TurnToAngleParams), "turn parameter block size");

class PathFollowerState
{
public:
    virtual ~PathFollowerState();
};

class PathFollowerStateTurnToAngle : public PathFollowerState
{
public:
    void Init(const TurnToAngleParams& params);

    std::uint8_t unk08[0x20];
};

class MovementAgentPathFollowerStandard
{
public:
    virtual ~MovementAgentPathFollowerStandard();

    // Switches the follower into its turn-to-angle state with an unset target.
    void Function11cfff0();  // compared: 0x11cfff0

    void Function11d1ff0(const TurnToAngleParams& params);

    std::uint8_t                 gap08[0x58];
    // 060
    PathFollowerStateTurnToAngle turnToAngle;
    std::uint8_t                 gap68[0x90];
    // 118
    std::uint32_t                stateId;
    std::uint8_t                 gap11C[0x2C];
    // 148
    PathFollowerState*           currentState;
    std::uint8_t                 gap150[0x8];
};
static_assert(offsetof(MovementAgentPathFollowerStandard, turnToAngle) == 0x60, "the turn state sits at 0x60");
static_assert(offsetof(MovementAgentPathFollowerStandard, stateId) == 0x118, "the state number sits at 0x118");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentState) == 0x148, "the state pointer sits at 0x148");
