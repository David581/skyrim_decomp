// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the merge follows TESRegionDataLandscape::CopyFrom (reconstruction/skyrim_shared/world/TESRegionDataLandscape_250c00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionData, DataHeader, TESFile, TESForm, Function24ff10, GetPriority: from skyrim_shared/world/TESRegionDataLandscape_250c00.h, labelled there
// TESRegionDataSound, TESRegionDataSound::~TESRegionDataSound, TESRegionDataSound::LoadData, TESRegionDataSound::GetType, TESRegionDataSound::ConstructSelf, TESRegionDataSound::Unk_05, TESRegionDataSound::IsLoaded, TESRegionDataSound::Load, Sound, sound, flags, chance, music, sounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because none of the merged definitions derives from a TESRegionData that has the virtual CopyFrom
// TESRegionDataSound::CopyFrom: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicType, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// SoundArray, SoundArray::data, SoundArray::capacity, SoundArray::unk0C, SoundArray::size, SoundArray::unk14: STANDIN GUESS(low); the layout of the engine array
// a_src, a_mod, a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a 32-bit value here, as in the merged header of the landscape data
// SetMusic, a_music, source, current, incoming, weighted, kSoundType, kFullPriority, kBlendScale: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_f_o2.cpp:614 resembles TESRegionDataSound::SetMusic (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESRegionDataLandscape_250c00.h"

class BGSMusicType;
class BGSSoundDescriptorForm;

// The music and the ambient sounds of a region.
class TESRegionDataSound : public TESRegionData
{
public:
    // One ambient sound.
    struct Sound
    {
        BGSSoundDescriptorForm* sound;   // 00
        std::uint32_t           flags;   // 08
        float                   chance;  // 0C
    };
    static_assert(sizeof(Sound) == 0x10, "Sound size");

    // The list of ambient sounds; not used here.
    struct SoundArray
    {
        Sound**       data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    ~TESRegionDataSound() override;                                      // 00
    void LoadData(TESForm* a_form) override;                             // 02
    Type GetType() const override;                                       // 03
    TESRegionData* ConstructSelf() override;                             // 04
    TESRegionData* Unk_05(TESRegionData* a_src) override;                // 05
    void CopyFrom(TESRegionData* a_src, std::uint32_t a_copy) override;  // 06, compared: 0x253450
    bool IsLoaded() const override;                                      // 07
    virtual void Load(TESFile* a_mod);                                   // 08

    // Takes over a music type unless it is the current one.
    void SetMusic(BGSMusicType* a_music)
    {
        if (a_music != music) {
            music = a_music;
        }
    }

    BGSMusicType* music;   // 10
    SoundArray    sounds;  // 18
};
static_assert(offsetof(TESRegionDataSound, music) == 0x10, "TESRegionDataSound::music offset");
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "TESRegionDataSound::sounds offset");
static_assert(sizeof(TESRegionDataSound) == 0x30, "TESRegionDataSound size");
