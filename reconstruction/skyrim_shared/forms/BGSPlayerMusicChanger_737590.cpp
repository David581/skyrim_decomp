// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737590 BGSPlayerMusicChanger::AttachToPlayer
// Adapted bodies: none
#include "BGSPlayerMusicChanger_737590.h"

// Remembers the player and listens for its cell changes and its death.
void BGSPlayerMusicChanger::AttachToPlayer(PlayerCharacter* newPlayer)
{
    if (newPlayer) {
        player = newPlayer;
        newPlayer->cellEvents.AddEventSink(this);
        newPlayer->deathEvents.AddEventSink(this);
    }
}
