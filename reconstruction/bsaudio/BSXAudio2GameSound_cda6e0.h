// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound, BSXAudio2DataSrc: EXE_RTTI
// BSXAudio2GameSound::src, BSXAudio2GameSound::samplesPlayed, BSXAudio2GameSound::playbackPosition, BSXAudio2GameSound::sourceVoice, IXAudio2SourceVoice, GetCurrentPlaybackPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2DataSrc::SamplesToPosition, VoiceState, currentBufferContext, queuedBufferCount, samplesPlayedLow, samplesPlayedHigh, unk00, unkD8, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, GetVoiceState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The voice state the source voice reports; the audio API declares it byte-packed, so the 64-bit
// sample count starts at offset 0x0C and is spelled here as its two 32-bit halves.
struct VoiceState
{
    void*         currentBufferContext;  // 00
    std::uint32_t queuedBufferCount;         // 08
    std::uint32_t samplesPlayedLow;      // 0C
    std::uint32_t samplesPlayedHigh;     // 10
};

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
    virtual void Unk_0C() = 0;
    virtual void Unk_0D() = 0;
    virtual void Unk_0E() = 0;
    virtual void Unk_0F() = 0;
    virtual void Unk_10() = 0;
    virtual void Unk_11() = 0;
    virtual void Unk_12() = 0;
    virtual void Unk_13() = 0;
    virtual void Unk_14() = 0;
    virtual void Unk_15() = 0;
    virtual void Unk_16() = 0;
    virtual void Unk_17() = 0;
    virtual void Unk_18() = 0;
    virtual void GetVoiceState(VoiceState* a_state) = 0;  // 19
};

class BSXAudio2DataSrc
{
public:
    std::uint32_t SamplesToPosition(std::uint32_t a_sampleCount);
};

class BSXAudio2GameSound
{
public:
    // Returns the playback position of the source voice, or 0 without one.
    std::uint32_t GetCurrentPlaybackPosition();

    std::uint64_t        unk00[26];         // 000
    BSXAudio2DataSrc*    src;               // at 0xD0
    std::uint64_t        unkD8[9];          // 0D8
    // offset 0x120
    std::uint32_t        samplesPlayed;
    // offset 0x124
    std::uint32_t        playbackPosition;
    IXAudio2SourceVoice* sourceVoice;       // 128
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "src offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");
