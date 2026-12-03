// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementTweenerAgentFixedDelta, Func6_14110D650: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, pRegisterInterface: SYMBOLS(fo4-pdb)
// IMovementControllerRegisterInterface::unk00, unk08: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementTweenerAgentFixedDelta
{
public:
    void Func6_14110D650();

    std::uint64_t                         unk00;  // 00
    std::uint64_t                         unk08;  // 08
    IMovementControllerRegisterInterface* unk10;  // 10
    std::uint64_t                         unk18;  // 18
    std::uint64_t                         unk20;  // 20
    std::uint64_t                         unk28;  // 28
    std::uint64_t                         unk30;  // 30
    std::uint64_t                         unk38;  // 38
    std::uint64_t                         unk40;  // 40
    std::uint64_t                         unk48;  // 48
    std::uint32_t                         unk50;  // 50
};
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk50) == 0x50, "unk50 must sit at offset 0x50");
