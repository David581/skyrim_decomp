// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MainMenu, Main, quitGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Function9590e0, Function959270, Function9592e0, singleton, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Main
{
    std::uint64_t unk00[2];
    bool quitGame;

    static Main* singleton;
};

static_assert(offsetof(Main, quitGame) == 0x10, "Main::quitGame offset");

class MainMenu
{
public:
    static void Function9590e0();
    static void Function959270();
    static void Function9592e0();
};
