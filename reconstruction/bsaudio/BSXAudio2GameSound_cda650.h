// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound, BSXAudio2DataSrc: EXE_RTTI
// BSXAudio2GameSound::src, BSXAudio2GameSound::samplesPlayed, BSXAudio2GameSound::playbackPosition, BSXAudio2GameSound::sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSound::SeekToSample, BSXAudio2GameSound::Functioncda740, BSXAudio2GameSound::Functioncdb0d0, BSXAudio2GameSound::unk00, BSXAudio2GameSound::unkD8: GUESS(low)
// BSXAudio2DataSrc::GetSampleCount, BSXAudio2DataSrc::Functioncdc2b0: GUESS(low)
// IXAudio2SourceVoice::Slot00 to Slot13, Slot15, StopVoice, FlushQueuedBuffers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IXAudio2SourceVoice
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    // slot 0x14
    virtual std::int32_t StopVoice(std::uint32_t a_stopFlags, std::uint32_t a_operationSetId);
    virtual void Slot15();
    // slot 0x16
    virtual std::int32_t FlushQueuedBuffers();
};

class BSXAudio2DataSrc
{
public:
    std::uint32_t GetSampleCount() const;
    void Functioncdc2b0(std::uint32_t* a_samples) const;
};

class BSXAudio2GameSound
{
public:
    // Moves playback to the given sample and restarts the voice's buffer queue there.
    void SeekToSample(std::uint32_t a_sample);

    void Functioncda740();
    std::int32_t Functioncdb0d0();

    std::uint8_t unk00[0xD0];
    // offset 0xD0
    BSXAudio2DataSrc* src;
    std::uint8_t unkD8[0x48];
    // offset 0x120
    std::uint32_t samplesPlayed;
    // offset 0x124
    std::uint32_t playbackPosition;
    // offset 0x128
    IXAudio2SourceVoice* sourceVoice;
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "data source sits after the base classes");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "voice pointer follows the playback position");
