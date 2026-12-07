// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Main, freezeTime, ProcessLists::Update, PlayerCharacter, UpdateAutoAimTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Main::Function659e50, gSkipUpdateFlag, processLists, playerCharacter, Function75d540, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ProcessLists
{
public:
    void Update();
};

class PlayerCharacter
{
public:
    void Function75d540();
    void UpdateAutoAimTarget(float a_value, bool a_flag);
};

extern bool            gSkipUpdateFlag;
extern ProcessLists*   processLists;
extern PlayerCharacter* playerCharacter;

class Main
{
public:
    void Function659e50();

    std::uint8_t unk00[0x16];
    bool         freezeTime;  // 16
};
static_assert(offsetof(Main, freezeTime) == 0x16, "freezeTime offset");
