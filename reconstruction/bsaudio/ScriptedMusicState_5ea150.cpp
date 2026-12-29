// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ea150 TESAudio::ScriptedMusicState::LoadGame
// CI hash: 0x5ea150 ?LoadGame@ScriptedMusicState@TESAudio@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: LoadGame from the cited sibling (CC0-1.0), which sends no event for the music it keeps
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_f_o2.cpp:297
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPlaysOneSound, count, music, event: GUESS(low); the constant as in the merged skyrim_shared/forms/BGSPlayerMusicChanger_737470.h
#include "ScriptedMusicState_5ea150.h"

namespace
{
    // The first flag of a music type; what it stands for is a guess.
    constexpr std::uint32_t kPlaysOneSound = 1 << 0;
}

// Reads the music that scripts had added when the game was saved and asks the music manager to play it again. Music that
// is no longer in the game, or that plays only one sound, is dropped.
void TESAudio::ScriptedMusicState::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t count = a_buffer->LoadVariableSizedValue();
    activeMusic.SetSize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        BGSMusicType*& music = activeMusic[i];
        a_buffer->LoadFormID(music);
        if (!music || (music->flags & kPlaysOneSound)) {
            activeMusic.RemoveAt(i);
            --count;
            --i;  // the next one has moved to this place
        } else {
            const BSMusicEvent event = { music, BSMusicEvent::MESSAGE_TYPE::kAdd };
            g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
        }
    }
}
