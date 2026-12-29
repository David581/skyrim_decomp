// Source exposure: mixed (the pinned image listing, run-time type information and community declarations via TESRegionDataSound_252d40.h and BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound, TESRegionData: EXE_RTTI
// music, sounds, BGSMusicType, Sound, TESRegionData, TESRegionDataSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via TESRegionDataSound_252d40.h.
// SoundData, soundData: GUESS(low); from the lifetime of the music pointer and sound array.
// BSTArray: from BSScrapArray.h, labelled there.
#pragma once

#include "../../bscore/BSScrapArray.h"
#include "../../skyrim_shared/world/TESRegionData_24fe70.h"

class BGSMusicType;

class TESRegionDataSound : public TESRegionData
{
public:
    TESRegionDataSound();
    ~TESRegionDataSound() override;

    struct Sound;
    struct SoundData
    {
        // The region starts without music or ambient sounds.
        SoundData() : music(nullptr) {}

        BGSMusicType* music;      // 00
        BSTArray<Sound*> sounds;  // 08
    };

    SoundData soundData;  // 10
};
static_assert(sizeof(TESRegionDataSound) == 0x30, "sound data size");
