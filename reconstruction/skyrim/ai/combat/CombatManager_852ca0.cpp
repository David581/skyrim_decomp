// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f2.cpp:139
// 0x852ca0 CombatManager::UpdateCombatMusic
// Adapted bodies: CombatManager::UpdateCombatMusic, from the cited line (CC0-1.0)
// UpdateCombatMusic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// playing, shouldPlay: GUESS(low); after bPlaying and bShouldPlay in the cited sibling
#include "CombatManager_852ca0.h"

// Starts the combat music as soon as a fight calls for it, and ends it only after the fight has been over for a while.
void CombatManager::UpdateCombatMusic()
{
    const bool playing = musicStartedTimeStamp.IsSet();
    if (musicUpdateTimer.IsElapsed() && !gBGSSaveLoadGame->IsLoading()) {
        musicUpdateTimer.Start(fCombatMusicUpdateTime.GetFloat());
        const bool shouldPlay = ShouldPlayCombatMusic();
        if (playing != shouldPlay) {
            if (shouldPlay) {
                musicStopTimer.timer = 0.0f;
                musicStartedTimeStamp.timeStamp = g_clock324430c;
                SendMusicEvent(GetBattleMusic(), BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kAdd);
            } else if (!musicStopTimer.IsSet()) {
                musicStopTimer.Start(fCombatMusicStopTime.GetFloat());
            } else if (musicStopTimer.IsElapsed()) {
                musicStartedTimeStamp.timeStamp = -FLT_MAX;
                musicStopTimer.timer = 0.0f;
                SendMusicEvent(GetBattleMusic(), BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kRemove);
            }
        }
    }
}
