// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and a Fallout 4 layout hint. Stamped as a twin of matched 0x1227610 (skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_1227610): source copied, names replaced by placeholders.
// IMovementPathInterface: GUESS(low)
// Function121c720, Owner121c720: GUESS(low) STANDIN
// MyID, unk00, unk08, unk10, unk18: GUESS(low) STANDIN
#pragma once
#include "MovementPathManagerAgentLoadedAreaMonitor_1227610.h"

class Owner121c720
{
public:
    void Function121c720();

    std::uint64_t           unk00;  // 00
    std::uint64_t           unk08;  // 08
    IMovementPathInterface* unk10;  // 10
    std::uint64_t           unk18;  // 18
    unsigned char padTwin20[16];
    std::uint32_t           MyID;   // 30
};
static_assert(offsetof(Owner121c720, unk10) == 0x10, "unk10 must sit at offset 0x10");
static_assert(offsetof(Owner121c720, MyID) == 0x30, "MyID must sit at offset 0x30");
