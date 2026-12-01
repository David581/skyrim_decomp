// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MenuControls, SetKeyRepeatRates, consoleOpenHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleOpenHandler, rate14, rate18, a_rate1, a_rate2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ConsoleOpenHandler
{
    std::uint64_t unk00;  // 00, partial layout
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    float         rate14; // 14
    float         rate18; // 18
};
static_assert(offsetof(ConsoleOpenHandler, rate14) == 0x14, "ConsoleOpenHandler::rate14 offset");
static_assert(offsetof(ConsoleOpenHandler, rate18) == 0x18, "ConsoleOpenHandler::rate18 offset");

class MenuControls
{
public:
    void SetKeyRepeatRates(float a_rate1, float a_rate2);

    // Filler for the fields before the console-open handler pointer.
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    ConsoleOpenHandler* consoleOpenHandler;  // 50
};
static_assert(offsetof(MenuControls, consoleOpenHandler) == 0x50, "MenuControls::consoleOpenHandler offset");
