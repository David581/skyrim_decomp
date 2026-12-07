// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgent, IMovementState: EXE_RTTI
// MovementAgentPathFollowerStandard::Func6: CRASHLOGGER_PDB(59818@2026.10.24)
// MyID, eState: SYMBOLS(fo4-pdb)
// MovementAgentPathFollowerStandard::Function11d2350, IMovementState::Slot01, movementState, unk08, unk18, unk108: GUESS(low)
#pragma once

#include <cstdint>

class IMovementState
{
public:
    virtual ~IMovementState();
    virtual std::uint32_t Slot01();
};

class MovementAgent
{
public:
    virtual ~MovementAgent();

    std::uint64_t   unk08;
    // 10
    IMovementState* movementState;
};

class MovementAgentPathFollowerStandard : public MovementAgent
{
public:
    // The PDB name carries an address suffix of another build; it is left off here.
    // Refreshes the agent id and, unless the follower is in one of the settled states, runs the follow step.
    void Func6();  // compared: 0x11cceb0

    void Function11d2350();

    std::uint8_t  unk18[0xEC];
    // 104
    std::uint32_t MyID;
    std::uint8_t  unk108[0x10];
    // 118
    std::uint32_t eState;
};
