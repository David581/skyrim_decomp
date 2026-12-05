// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI, IMovementControllerRegisterInterface, BSIntrusiveRefCounted: EXE_RTTI
// ~MovementControllerAI, ~IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arbiters, agents: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted::refCount, pad0C, MovementControllerAI::ReleaseAll, ArbiterList, AgentList, ControllerExtra, storage, unk48: GUESS(low)
#pragma once

#include <cstdint>

class BSIntrusiveRefCounted
{
public:
    volatile std::uint32_t refCount;  // 0
    std::uint32_t          pad0C;     // 4
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface() {}  // 00
};

// The array members have out-of-line destructors; only their extents are known here.
class ArbiterList
{
public:
    ~ArbiterList();

    std::uint64_t storage[0x4];
};

class AgentList
{
public:
    ~AgentList();

    std::uint64_t storage[0x3];
};

class ControllerExtra
{
public:
    ~ControllerExtra();

    std::uint64_t storage[0x1b];
};

class MovementControllerAI : public BSIntrusiveRefCounted, public IMovementControllerRegisterInterface
{
public:
    ~MovementControllerAI() override;  // compared: 0x1213070

    void ReleaseAll();

    // 10
    ArbiterList arbiters;
    // 30
    AgentList agents;
    // 48
    ControllerExtra unk48;
};
static_assert(0x120 == sizeof(MovementControllerAI), "controller spans 0x120 bytes");
