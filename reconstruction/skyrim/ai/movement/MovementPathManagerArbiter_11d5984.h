// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// MovementPathManagerArbiter, MovementArbiter, IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementPathManagerArbiter::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low)
#pragma once

#include <cstdint>

class MovementArbiter
{
public:
    virtual ~MovementArbiter();   // 00
    std::uint64_t unk08[2];       // 08
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
};
static_assert(sizeof(IMovementControllerRegisterInterface) == 0x8, "IMovementControllerRegisterInterface size");

class MovementPathManagerArbiter : public MovementArbiter, public IMovementControllerRegisterInterface
{
public:
    MovementPathManagerArbiter();
    ~MovementPathManagerArbiter() override;  // the secondary base's entry is an adjustor thunk to this destructor
};
