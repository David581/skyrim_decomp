// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPlannerAgentNavmeshBounds, MovementPlannerAgentNavmeshBounds::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, unk00, unk08: GUESS(low)
// pRegisterInterface, unk00, unk08, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementPlannerAgentNavmeshBounds
{
public:
    void Activate();

    std::uint64_t                         unk00;             // 00
    std::uint64_t                         unk08;             // 08
    IMovementControllerRegisterInterface* pRegisterInterface;  // 10
    std::uint64_t                         unk18;             // 18
    std::uint64_t                         unk20;             // 20
    std::uint32_t                         unk28;             // 28
};
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, pRegisterInterface) == 0x10, "pRegisterInterface must sit at offset 0x10");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, unk28) == 0x28, "unk28 must sit at offset 0x28");
