// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementAgentPathFollowerFlight, Func6_141112C90: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, unk00, unk08: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementAgentPathFollowerFlight
{
public:
    void Func6_141112C90();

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
    std::uint64_t                         unk50;  // 50
    std::uint64_t                         unk58;  // 58
    std::uint64_t                         unk60;  // 60
    std::uint64_t                         unk68;  // 68
    std::uint64_t                         unk70;  // 70
    std::uint64_t                         unk78;  // 78
    std::uint64_t                         unk80;  // 80
    std::uint64_t                         unk88;  // 88
    std::uint32_t                         unk90;  // 90
};
static_assert(offsetof(MovementAgentPathFollowerFlight, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(MovementAgentPathFollowerFlight, unk90) == 0x90, "unk90 must sit at offset 0x90");
