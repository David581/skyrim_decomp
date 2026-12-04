// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound: EXE_RTTI
// BSXAudio2GameSound::flags, BSXAudio2GameSound::unk58, BSXAudio2GameSound::sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSound::StopSourceVoice, unk00, gap060, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, StopVoice, TestBit: GUESS(low)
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
    virtual void Unk_0C() = 0;
    virtual void Unk_0D() = 0;
    virtual void Unk_0E() = 0;
    virtual void Unk_0F() = 0;
    virtual void Unk_10() = 0;
    virtual void Unk_11() = 0;
    virtual void Unk_12() = 0;
    virtual void Unk_13() = 0;
    virtual std::int32_t StopVoice(std::uint32_t a_flags, std::uint32_t a_operationSet) = 0;  // 14
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class BSXAudio2GameSound
{
public:
    // Stops the source voice unless flag bit 19 is set; on success marks the sound stopped (bit 6) and not playing (bit 5).
    void StopSourceVoice();

    std::uint64_t        unk00[11];    // 000
    std::uint32_t        unk58;        // 058
    volatile std::uint32_t flags;      // 05C; read and written by the voice callbacks too
    std::uint64_t        gap060[25];   // 060
    IXAudio2SourceVoice* sourceVoice;  // 128
};
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");
