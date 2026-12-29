// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f2.cpp:139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_f2.cpp:82 resembles AITimeStamp::IsSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:274 resembles BGSSaveLoadGame::IsLoading (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: AITimer::IsSet, AITimer::IsElapsed and AITimer::Start, from the cited block (CC0-1.0); BGSSaveLoadGame::IsLoading has the body it has in the merged skyrim/ai/ActorProcess_726ce0.h
// CombatManager, musicStartedTimeStamp, musicStopTimer, musicUpdateTimer, AITimeStamp, timeStamp, AITimer, aiTimer, timer, BGSSaveLoadGame, globalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateCombatMusic, ShouldPlayCombatMusic, IsSet, Start: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kBattleMusic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fCombatMusicUpdateTime, fCombatMusicStopTime: OBSERVED; the setting's own name string in the image
// kSaveGameLoadingBit: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/ActorProcess_726ce0.h
// IsLoading, gBGSSaveLoadGame: GUESS(low); as in the merged skyrim/ai/ActorProcess_726ce0.h
// IsElapsed, g_clock324430c: GUESS(low); as in the merged skyrim/ai/combat/CombatInventory.h
// GetBattleMusic, SendMusicEvent, a_duration, a_music, a_message, event, unk00, unk000: GUESS(low)
// Setting, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
// BSMusicEvent5ea2e0, MUSIC_MESSAGE_TYPE, BSIMusicType, BGSMusicType, g_musicEventSink31a57a0: from bsaudio/ScriptedMusicState_5ea2e0.h, labelled there
// Function154440: from unmapped/support/FreeFunction_154440.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bsaudio/ScriptedMusicState_5ea2e0.h"
#include "skyrim/ai/combat/Setting.h"
#include "unmapped/support/FreeFunction_154440.h"

// The running time in seconds that the combat timers count by.
extern float g_clock324430c;  // data at 0x324430c

// How long the choice of the combat music stands before it is looked at again.
extern Setting fCombatMusicUpdateTime;  // data at 0x20a5040
// How long the combat music goes on after there is no more reason for it.
extern Setting fCombatMusicStopTime;  // data at 0x20a5058

// A moment on the combat clock; -FLT_MAX stands for never.
class AITimeStamp
{
public:
    bool IsSet() const { return timeStamp != -FLT_MAX; }

    float timeStamp;  // 00
};

// A wait that starts at one point of the running time. A length of zero means that no wait is on.
class AITimer
{
public:
    bool IsSet() const { return timer != 0.0f; }
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    // Starts a wait of a_duration seconds from now.
    void Start(float a_duration)
    {
        aiTimer = g_clock324430c;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};

// The save and load system. Partial view, only the flag word.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSaveGameLoadingBit = 1;

    // Whether a saved game is being loaded.
    bool IsLoading() const { return ((globalFlags >> kSaveGameLoadingBit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t globalFlags;    // 340
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "BGSSaveLoadGame::globalFlags offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// Keeps all fights. Partial view: the merged CombatManager_851200.h has the members left out here. It is not
// included, because its two timer types have only their constructors, not the tests and the start that are used here.
class CombatManager
{
public:
    void UpdateCombatMusic();      // compared: 0x852ca0
    bool ShouldPlayCombatMusic();  // external: 0x852df0

    std::uint8_t unk00[0x48];            // 00
    AITimeStamp  musicStartedTimeStamp;  // 48
    AITimer      musicStopTimer;         // 4C
    AITimer      musicUpdateTimer;       // 54
};
static_assert(offsetof(CombatManager, musicStartedTimeStamp) == 0x48, "CombatManager::musicStartedTimeStamp offset");
static_assert(offsetof(CombatManager, musicStopTimer) == 0x4C, "CombatManager::musicStopTimer offset");
static_assert(offsetof(CombatManager, musicUpdateTimer) == 0x54, "CombatManager::musicUpdateTimer offset");

// The place of the combat music among the default objects.
constexpr int kBattleMusic = 9;

// The combat music, or null while that default object is not set.
inline BSIMusicType* GetBattleMusic()
{
    return static_cast<BGSMusicType*>(Function154440(kBattleMusic));
}

// Tells the music manager what to do with a piece of music.
inline void SendMusicEvent(BSIMusicType* a_music, BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE a_message)
{
    const BSMusicEvent5ea2e0 event = { a_music, a_message };
    g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
}
