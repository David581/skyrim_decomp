// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x328080 BGSMusicType::ClearData
// Adapted bodies: none
#include "BGSMusicType_328080.h"

void BGSMusicType::ClearData()
{
    tracks.Clear();
    trackHistory.Clear();
    fadeTime = 0.0f;
    currentTrackIndex = 0;
    flags = 0;
    ducksOtherMusicBy = 0;
    priority = kDefaultPriority;
}
