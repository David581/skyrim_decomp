// Source exposure: mixed (the pinned image listing; CrashLogger PDB name and size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSMusicSingleTrack::DoPause: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMusicSingleTrack, BGSMusicTrack: EXE_RTTI
// BGSMusicTrack::Unk_01 to BGSMusicTrack::Unk_07, BGSMusicTrack::GetTrackKind, BGSMusicTrack::state, BGSMusicTrack::gap0C, BGSMusicSingleTrack::gap20, BGSMusicSingleTrack::handles, SoundHandle326750, SoundHandle326750::data, SoundHandle326750::FadeOut, SoundHandle326750::Stop, BGSMusicSingleTrack::GetSecondary: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SoundHandle326750
{
public:
    void FadeOut(std::uint32_t a_milliseconds);
    void Stop();

    std::uint8_t data[0xC];
};
static_assert(sizeof(SoundHandle326750) == 0xC, "sound handle size");

class BGSMusicTrack
{
public:
    virtual ~BGSMusicTrack();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual std::uint32_t GetTrackKind();

    std::uint32_t state;
    std::uint8_t  gap0C[0x20 - 0x0C];
};

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    void DoPause();

    SoundHandle326750& GetSecondary()
    {
        return handles[1];
    }

    std::uint8_t      gap20[0x68 - 0x20];
    SoundHandle326750 handles[2];
};
static_assert(offsetof(BGSMusicSingleTrack, handles) == 0x68, "handle pair offset");
