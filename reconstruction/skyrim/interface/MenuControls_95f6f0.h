// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MenuControls, GetKeyRepeatRates, consoleOpenHandler, ConsoleOpenHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk14, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ConsoleOpenHandler
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::int32_t  unk14;  // 14
    std::int32_t  unk18;  // 18
};
static_assert(offsetof(ConsoleOpenHandler, unk14) == 0x14, "ConsoleOpenHandler::unk14 offset");
static_assert(offsetof(ConsoleOpenHandler, unk18) == 0x18, "ConsoleOpenHandler::unk18 offset");

class MenuControls
{
public:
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

    void GetKeyRepeatRates(std::int32_t* a_first, std::int32_t* a_second);
};
static_assert(offsetof(MenuControls, consoleOpenHandler) == 0x50, "MenuControls::consoleOpenHandler offset");
