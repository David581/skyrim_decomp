// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPostUpdateArbiter, MovementArbiter, IMovementControllerRegisterInterface, MovementPostUpdateArbiter::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

class MovementArbiter
{
public:
    virtual ~MovementArbiter();  // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
};
static_assert(sizeof(IMovementControllerRegisterInterface) == 0x8, "IMovementControllerRegisterInterface size");

class MovementPostUpdateArbiter : public MovementArbiter, public IMovementControllerRegisterInterface
{
public:
    MovementPostUpdateArbiter();
    ~MovementPostUpdateArbiter() override;
};
