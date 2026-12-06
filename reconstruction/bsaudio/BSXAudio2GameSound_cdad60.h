// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound: EXE_RTTI
// BSXAudio2GameSound::SetVoiceVolumeImpl, BSXAudio2GameSound::sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// ComputeVolume, SetVoiceVolume, unk00, gap008, Unk_00 through Unk_0B: GUESS(low)
// IXAudio2SourceVoice::Unk_01 to Unk_0A: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

struct IXAudio2SourceVoice
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual void Unk_0B() = 0;
    virtual std::int32_t SetVoiceVolume(float a_volume, std::uint32_t a_operationSet) = 0;  // 0C
};

class BSXAudio2GameSound
{
public:
    void SetVoiceVolumeImpl();

    // The sound's current volume as the voice should hear it.
    float ComputeVolume();

    std::uint64_t        unk00[37];    // 000
    IXAudio2SourceVoice* sourceVoice;  // 128
};
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");
