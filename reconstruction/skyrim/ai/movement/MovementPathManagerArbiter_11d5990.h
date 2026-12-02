// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPathManagerArbiter, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementArbiter, unk08: GUESS(low)
#pragma once

#include <cstdint>

class MovementArbiter
{
public:
    virtual ~MovementArbiter();  // 00
    std::uint64_t unk08[3];      // 08
};
static_assert(sizeof(MovementArbiter) == 0x20, "MovementArbiter size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
};

class MovementPathManagerArbiter : public MovementArbiter, public IMovementControllerRegisterInterface
{
public:
    MovementPathManagerArbiter();
    ~MovementPathManagerArbiter() override;  // the adjustor thunk from the secondary base jumps to the deleting destructor
};
