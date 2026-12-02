// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPlannerArbiter, ~MovementPlannerArbiter: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementPlannerArbiterPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class MovementPlannerArbiterPrimaryBase
{
public:
    virtual ~MovementPlannerArbiterPrimaryBase();  // 00
    std::uint64_t unk08[2];                        // 08, pads the base to 0x18
};
static_assert(sizeof(MovementPlannerArbiterPrimaryBase) == 0x18, "MovementPlannerArbiterPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};

class MovementPlannerArbiter : public MovementPlannerArbiterPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    MovementPlannerArbiter();
    ~MovementPlannerArbiter() override;  // secondary-base entry at 0x18; body is MovementPlannerArbiter's destructor
};
