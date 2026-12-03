// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and a Fallout 4 layout hint.
// MovementPathManagerAgentLoadedAreaMonitor, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// MyID: SYMBOLS(fo4-pdb)
// IMovementPathInterface, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementPathInterface
{
public:
    virtual void          unk00() = 0;  // 00
    virtual std::uint32_t unk08() = 0;  // 08
};

class MovementPathManagerAgentLoadedAreaMonitor
{
public:
    void Activate();

    std::uint64_t           unk00;  // 00
    std::uint64_t           unk08;  // 08
    IMovementPathInterface* unk10;  // 10
    std::uint64_t           unk18;  // 18
    std::uint32_t           MyID;   // 20
};
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, MyID) == 0x20, "MyID must sit at offset 0x20");
