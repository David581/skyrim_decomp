// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementAgentActorState, Func6_1410B8990: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, unk00, unk08: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementAgentActorState
{
public:
    void Func6_1410B8990();

    std::uint64_t                         unk00;  // 00
    std::uint64_t                         unk08;  // 08
    IMovementControllerRegisterInterface* unk10;  // 10
    std::uint64_t                         unk18;  // 18
    std::uint64_t                         unk20;  // 20
    std::uint64_t                         unk28;  // 28
    std::uint64_t                         unk30;  // 30
    std::uint64_t                         unk38;  // 38
    std::uint64_t                         unk40;  // 40
    std::uint32_t                         unk48;  // 48
};
static_assert(offsetof(MovementAgentActorState, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(MovementAgentActorState, unk48) == 0x48, "unk48 must sit at offset 0x48");
