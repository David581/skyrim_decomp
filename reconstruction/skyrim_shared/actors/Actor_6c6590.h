// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::sub_140622490, Actor::GetActorValueModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6c6590, CachedValues_6c6590, AIProcess_6c6590, PlayerHud_6c6590, g_player, g_playerHud, GetPermanentActorValue, NotifyValueRatio, flags, cachedValues, currentProcess: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValues_6c6590
{
    std::uint8_t  unk00[44];  // 00
    std::uint32_t flags;        // 2C
};
static_assert(offsetof(CachedValues_6c6590, flags) == 0x2C, "CachedValues_6c6590::flags offset");

struct AIProcess_6c6590
{
    std::uint8_t         unk00[80];   // 00
    CachedValues_6c6590* cachedValues;  // 50
};
static_assert(offsetof(AIProcess_6c6590, cachedValues) == 0x50, "AIProcess_6c6590::cachedValues offset");

struct PlayerHud_6c6590
{
    void NotifyValueRatio(std::int32_t a_av, float a_ratio);  // callee at 0x75c140
};

class Actor_6c6590
{
public:
    float GetActorValueModifier(std::int32_t a_mod, std::int32_t a_av);  // callee at 0x6c5440
    float GetPermanentActorValue(std::int32_t a_av);                     // callee at 0x6c62e0

    static void sub_140622490(Actor_6c6590* a_actor, std::int32_t a_av, float a_curVal, float a_delta);  // compared: 0x6c6590

    std::uint8_t      unk00[248];     // 000
    AIProcess_6c6590* currentProcess;  // 0F8
};
static_assert(offsetof(Actor_6c6590, currentProcess) == 0xF8, "Actor_6c6590::currentProcess offset");

extern Actor_6c6590*     g_player;     // 0x31df300
extern PlayerHud_6c6590* g_playerHud;  // 0x3230778
