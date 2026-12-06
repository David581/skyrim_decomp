// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementControllerAI, IMovementControllerRegisterInterface, BSIntrusiveRefCounted: EXE_RTTI; the interface at 0 and the reference count base at 8
// MovementControllerAI::dtor_deleting, MovementControllerAI::arbiters, MovementControllerAI::agents, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerAI size: CRASHLOGGER_PDB(59818@2026.10.24); 0x120 bytes, as in the generated layout
// MovementArbiterArray, MovementAgentArray, MovementControllerState48, MovementControllerAI::Shutdown1215690, MovementControllerAI::state48, storage, unk0C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface() {}
};

struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;
};

// The arbiter list; its destructor is out of line.
class MovementArbiterArray
{
public:
    ~MovementArbiterArray();

    std::uint8_t storage[0x20];
};

// The agent list; its destructor is out of line.
class MovementAgentArray
{
public:
    ~MovementAgentArray();

    std::uint8_t storage[0x18];
};

// The rest of the controller's state; its destructor is out of line.
class MovementControllerState48
{
public:
    ~MovementControllerState48();

    std::uint8_t storage[0xD8];
};

class MovementControllerAI : public IMovementControllerRegisterInterface, public BSIntrusiveRefCounted
{
public:
    MovementControllerAI();
    ~MovementControllerAI() override  // compared: 0x1216c70 (scalar deleting destructor)
    {
        Shutdown1215690();
    }

    // Releases what the controller still holds before its members go away.
    void Shutdown1215690();

    std::uint32_t             unk0C;
    // 10
    MovementArbiterArray      arbiters;
    // 30
    MovementAgentArray        agents;
    // 48
    MovementControllerState48 state48;
};
static_assert(offsetof(MovementControllerAI, arbiters) == 0x10, "the arbiters start at 0x10");
static_assert(offsetof(MovementControllerAI, state48) == 0x48, "the trailing state starts at 0x48");
static_assert(sizeof(MovementControllerAI) == 0x120, "the AI movement controller is 0x120 bytes (CrashLogger layout)");
