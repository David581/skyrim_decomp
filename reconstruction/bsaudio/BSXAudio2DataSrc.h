// Source exposure: mixed (community headers and pinned image; CrashLogger PDB names; sibling symbol-file names).
// Code origin: existing unit plus original reconstruction of format and rate helpers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// BSXAudio2DataSrc, BSXAudio2DataSrc::~BSXAudio2DataSrc: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) EXE_RTTI
// BSAudioDataSrc_VBSXAudio2DataSrc: STANDIN EXE_RTTI
// BSAudioDataSrc_VBSXAudio2DataSrc::~BSAudioDataSrc_VBSXAudio2DataSrc, unknown08, unknown18, formatTag, channels, sampleRate, unknown28, blockAlign, bitsPerSample, unknown30, field38, unknown3C, field40, unknown44, field48, field4C, unknown50, field64, unknown68, field6C, field70, field74, flags78, unknown7C, packetSizes, unknownB0, TestBitcdc0f0, GetEndSample, Functioncdc0f0, Functioncdc210, Functioncdc240, Functioncdc2b0: GUESS(low)
// BSXAudio2DataSrc::MillisecondsToSamples: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>
#include <cstddef>

inline bool TestBitcdc0f0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSAudioDataSrc_VBSXAudio2DataSrc
{
public:
    virtual ~BSAudioDataSrc_VBSXAudio2DataSrc() = default;
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(BSAudioDataSrc_VBSXAudio2DataSrc) == 0x18, "BSAudioDataSrc_VBSXAudio2DataSrc size");

class BSXAudio2DataSrc : public BSAudioDataSrc_VBSXAudio2DataSrc
{
public:
    BSXAudio2DataSrc();
    virtual ~BSXAudio2DataSrc();  // compared: 0xcdc8e0 (scalar deleting destructor)

    std::uint32_t Functioncdc210() const;
    std::uint32_t Functioncdc240(std::uint32_t a_samples) const;
    std::uint32_t MillisecondsToSamples(std::uint32_t a_milliseconds) const;
    void Functioncdc2b0(std::uint32_t* a_samples) const;
    // Returns the last sample of the data for the source's format.
    std::uint32_t GetEndSample() const
    {
        switch (formatTag) {
        case 0x0001:
            return field64 / blockAlign;
        case 0x0161:
            return (packetSizes[field6C - 1] << 3) / (bitsPerSample * channels);
        case 0x0166:
            return field38;
        default:
            return 0u;
        }
    }
    void Functioncdc0f0(std::uint32_t* a_outStart, std::uint32_t* a_outEnd) const;

    std::uint8_t unknown18[0x8];  // 18
    std::uint16_t formatTag;  // 20
    std::uint16_t channels;  // 22
    std::uint32_t sampleRate;  // 24
    std::uint32_t unknown28;  // 28
    std::uint16_t blockAlign;  // 2C
    std::uint16_t bitsPerSample;  // 2E
    std::uint8_t unknown30[0x8];  // 30
    std::uint32_t field38;  // 38
    std::uint32_t unknown3C;  // 3C
    std::uint32_t field40;  // 40
    std::uint32_t unknown44;  // 44
    std::uint32_t field48;  // 48
    std::uint32_t field4C;  // 4C
    std::uint8_t unknown50[0x14];  // 50
    std::uint32_t field64;  // 64
    std::uint32_t unknown68;  // 68
    std::uint32_t field6C;  // 6C
    std::uint32_t field70;  // 70
    std::uint32_t field74;  // 74
    std::uint32_t flags78;  // 78
    std::uint8_t unknown7C[0x2C];  // 7C
    std::uint32_t* packetSizes;  // A8
    std::uint8_t unknownB0[0x10];  // B0
};
static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc size");
