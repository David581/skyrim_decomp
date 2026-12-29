// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array parts follow the merged bssystem/QueuedPromoteReferencesTask_2939f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound_252bb0: EXE_RTTI; the class is TESRegionDataSound
// TESRegionDataSound_252bb0::ConstructSelf, TESRegionDataSound_252bb0::CopyFrom, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BGSMusicType, BGSSoundDescriptorForm, Sound, Sound::sound, Sound::flags, Sound::chance, music, sounds, Unk_05, IsLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegionSoundData, RegionSoundData::SetMusic, TESRegionDataSound_252bb0::data, a_music, BSTArrayHeapAllocator::data, capacity, unk0C, size, unk04, a_source, a_argument, a_form: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionDataObjects_252110.h"

class BGSMusicType;
class BGSSoundDescriptorForm;

// The storage half of an engine array.
struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();  // callee at 0xce0970, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// One sound of a region.
struct Sound
{
    BGSSoundDescriptorForm* sound;   // 00
    std::uint32_t           flags;   // 08
    float                   chance;  // 0C
};
static_assert(sizeof(Sound) == 0x10, "Sound size");

// guess: the music and the sound list of a region form one record, which the constructors build as a whole.
struct RegionSoundData
{
    RegionSoundData() : music(nullptr) {}

    // Stores the music form when it differs from the current one.
    void SetMusic(BGSMusicType* a_music)
    {
        if (a_music != music) {
            music = a_music;
        }
    }

    BGSMusicType*    music;   // 00
    BSTArray<Sound*> sounds;  // 08
};
static_assert(offsetof(RegionSoundData, sounds) == 0x08, "RegionSoundData::sounds offset");
static_assert(sizeof(RegionSoundData) == 0x20, "RegionSoundData size");

// The merged TESRegionDataSound units declare no constructor; this view adds the three.
class TESRegionDataSound_252bb0 : public TESRegionData_252110
{
public:
    TESRegionDataSound_252bb0();                                              // 0x252bb0, declared only
    TESRegionDataSound_252bb0(const TESRegionDataSound_252bb0& a_source);      // compared: 0x252c30
    explicit TESRegionDataSound_252bb0(const TESRegionData_252110& a_source);  // compared: 0x252cb0

    ~TESRegionDataSound_252bb0() override;
    RegionDataType        GetType() const override;
    TESRegionData_252110* ConstructSelf() override;
    TESRegionData_252110* Unk_05(void* a_argument) override;
    void                  CopyFrom(TESRegionData_252110* a_source, bool a_copy) override;
    bool                  IsLoaded() const override;

    RegionSoundData data;  // 10
};
static_assert(offsetof(TESRegionDataSound_252bb0, data) == 0x10, "TESRegionDataSound::data offset");
static_assert(sizeof(TESRegionDataSound_252bb0) == 0x30, "TESRegionDataSound size");
