// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: TestBit, treated as adapted: the origin check reports similarity to the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SendAssaultAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, PlayerCharacter, AIProcess, VM: EXE_RTTI
// Actor::flags, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Actor::Function682e70, AIProcess::Function6f4520, g_player3230778, Actor::flagsE8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;
class PlayerCharacter;

class AIProcess
{
public:
    void Function6f4520(class Actor* a_actor, PlayerCharacter* a_player, std::uint32_t a_arg);
};

class Actor
{
public:
    void Function682e70(PlayerCharacter* a_player, std::uint32_t a_arg);

    std::uint8_t pad00[0xE8];
    std::uint32_t flagsE8;  // 0xe8
    std::uint8_t padEC[0xC];
    AIProcess*   currentProcess;  // 0xf8
};
static_assert(offsetof(Actor, flagsE8) == 0xE8, "flag word offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

extern PlayerCharacter* g_player3230778;

namespace papyrus
{
    class Actor
    {
    public:
        static void SendAssaultAlarm(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
    };
}
