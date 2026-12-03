// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, currentProcess, bhkCharacterController, CHARACTER_FLAGS, kChaseBip, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetCharacterController (CrashLogger suffix _14067BDF0 dropped; the class there is ActorProcess): CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function68f290, pad000, pad00: GUESS(low)
#pragma once

#include <cstdint>

class bhkCharacterController
{
public:
    enum CHARACTER_FLAGS : std::uint32_t
    {
        kChaseBip = 1u << 11
    };

    std::uint8_t  pad000[0x218];
    std::uint32_t flags;  // 218
};

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController();
};

class Character
{
public:
    void Function68f290(bool a_set);  // compared: 0x68f290

    std::uint8_t pad00[0xF8];
    AIProcess*   currentProcess;  // F8
};
