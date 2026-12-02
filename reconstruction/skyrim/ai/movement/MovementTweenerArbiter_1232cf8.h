// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementTweenerArbiter, MovementTweenerArbiter::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementTweenerArbiterPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class MovementTweenerArbiterPrimaryBase
{
public:
    virtual ~MovementTweenerArbiterPrimaryBase();  // 00
    std::uint64_t unk08[3];                        // 08, pads the base to 0x20
};
static_assert(sizeof(MovementTweenerArbiterPrimaryBase) == 0x20, "MovementTweenerArbiterPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};

class MovementTweenerArbiter : public MovementTweenerArbiterPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    MovementTweenerArbiter();
    ~MovementTweenerArbiter() override;  // secondary-base entry at 0x20; body is MovementTweenerArbiter's destructor
};
