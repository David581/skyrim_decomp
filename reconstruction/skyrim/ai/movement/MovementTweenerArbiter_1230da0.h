// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementTweenerArbiter, Func6_14111AA40: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface, unk00, unk08, unk10, unk15c, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementTweenerArbiter
{
public:
    void Func6_14111AA40();

    std::uint64_t                         unk00;     // 00
    std::uint64_t                         unk08;     // 08
    IMovementControllerRegisterInterface* unk10;     // 10
    std::uint8_t                          unk18[0x144];  // 18, bytes 0x18 to 0x15b, not touched here
    std::uint32_t                         unk15c;    // 15c
};
static_assert(offsetof(MovementTweenerArbiter, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(MovementTweenerArbiter, unk15c) == 0x15c, "unk15c must sit at offset 0x15c");
