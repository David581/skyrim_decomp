// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ButtonEvent, IsDown: CRASHLOGGER_PDB(59818@2026.10.24)
// fValue, fHeldDownSecs: SYMBOLS(fo4-pdb)
// unk00, unk08, unk10, unk18, unk20: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class ButtonEvent
{
public:
    bool IsDown() const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    float         fValue;        // 28
    float         fHeldDownSecs; // 2C
};
static_assert(offsetof(ButtonEvent, fValue) == 0x28, "ButtonEvent::fValue must sit at offset 0x28");
static_assert(offsetof(ButtonEvent, fHeldDownSecs) == 0x2C, "ButtonEvent::fHeldDownSecs must sit at offset 0x2C");
