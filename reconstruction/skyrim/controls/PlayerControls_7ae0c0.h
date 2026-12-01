// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// shoutHandler, ShoutHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7ae0c0, unk000, unk00, unk08, unk10, unk11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShoutHandler
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t  unk10;  // 10
    std::uint8_t  unk11;  // 11
};
static_assert(offsetof(ShoutHandler, unk11) == 0x11, "ShoutHandler flag offset");

class PlayerControls
{
public:
    std::uint8_t   unk000[0x1B0];  // 000
    ShoutHandler*  shoutHandler;   // 1B0

    bool Function7ae0c0();         // 0x7ae0c0
};
static_assert(offsetof(PlayerControls, shoutHandler) == 0x1B0, "PlayerControls::shoutHandler offset");
