// Source exposure: mixed (pinned image listing; CrashLogger PDB names; fo4-pdb names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementHandlerArbiter, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, pRegisterInterface: SYMBOLS(fo4-pdb)
// unk00, unk08, unk18, unk20, unk28, unk30, unk38, unk40, unk44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementHandlerArbiter
{
public:
    void Activate();

    std::uint64_t                         unk00;             // 00
    std::uint64_t                         unk08;             // 08
    IMovementControllerRegisterInterface* pRegisterInterface;  // 10
    std::uint64_t                         unk18;             // 18
    std::uint64_t                         unk20;             // 20
    std::uint64_t                         unk28;             // 28
    std::uint64_t                         unk30;             // 30
    std::uint64_t                         unk38;             // 38
    std::uint32_t                         unk40;             // 40
    std::uint32_t                         unk44;             // 44
};
static_assert(offsetof(MovementHandlerArbiter, pRegisterInterface) == 0x10, "pRegisterInterface must sit at offset 0x10");
static_assert(offsetof(MovementHandlerArbiter, unk44) == 0x44, "unk44 must sit at offset 0x44");
