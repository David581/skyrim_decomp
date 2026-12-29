// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing: EXE_RTTI; class names and base offsets as the type information gives them, the bases below them left out
// Unk_01, Unk_02, Unk_03, Function122a620, lock, state, result, guard, a_unk1, a_unk2: GUESS(low); the compared function is slot 3 of the table at 18
// unk08: GUESS(low); an offset from the image, purpose unknown
// movementState: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t unk08;          // 08
    void*         movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
    virtual void Unk_01();                            // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03(void* a_unk1, void* a_unk2);  // 03
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class MovementAgentPathFollowerVirtual :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing     // 30
{
public:
    ~MovementAgentPathFollowerVirtual() override;

    void         Unk_03(void* a_unk1, void* a_unk2) override;
    std::int32_t Function122a620(void* a_unk1, void* a_unk2);  // callee at 0x122a620

    BSReadWriteLock lock;   // 38
    std::uint32_t   state;  // 40
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, lock) == 0x38, "lock offset");
