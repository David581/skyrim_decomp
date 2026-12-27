// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// XAPOBaseWaveHlpNameSpace and its IsValidFloatWaveFormat, ChannelMaskFromWaveFormat, WaveFormatCopy, WaveFillSilence, IsValidWaveFormat, WaveFormatExtensibleCopy, AllocateWaveFormatInitialize, AllocateWaveFormatExtensibleCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// IsValidExtensibleWaveFormat, IsValidXWMAWaveFormat, IsValidXma2WaveFormat, IsValidXmaWaveFormat, IsValidAdpcmWaveFormat, IsValidPcmWaveFormat, TagFromWaveFormat, WaveFormatInitialize, PrintWaveFormatDetails: CRASHLOGGER_PDB(59818@2026.10.24)
// GUID, tWAVEFORMATEX, WAVEFORMATEXTENSIBLE and their members: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryAllocDynamic: GUESS(medium)
// DefaultChannelMask, WaveFormatSize, FormatIdFromTag, FormatTag and its enumerators, AdpcmCoefficients, AdpcmWaveFormat and their members, the data names, the parameter names: GUESS(medium)
// XmaStream, XmaWaveFormat, Xma2WaveFormat and their members: GUESS(low)
// This compiler is C++03, so the layouts are checked with array types instead of static_assert.
#pragma once

#include <cstddef>

// A 16-byte identifier; for a sample format, data1 holds the format tag and the rest is the same for every format.
struct GUID {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

#pragma pack(push, 1)
// The common header of an audio format; the size of what follows it is in cbSize.
struct tWAVEFORMATEX {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};

// The format with a channel mask and a sample format identifier.
struct WAVEFORMATEXTENSIBLE {
    tWAVEFORMATEX Format;
    unsigned short Samples;  // valid bits per sample; a signed short in the PDB table, but copied from an unsigned one here
    unsigned int dwChannelMask;
    GUID SubFormat;
};
#pragma pack(pop)

void* MemoryAllocDynamic(std::size_t a_bytes);  // callee at 0x10b9f0

namespace XAPOBaseWaveHlpNameSpace {

// The format tags the functions test for.
enum FormatTag {
    kTagPcm = 1,
    kTagAdpcm = 2,
    kTagFloat = 3,
    kTagWmaStandard = 0x161,
    kTagWmaPro = 0x162,
    kTagXma = 0x165,
    kTagXma2 = 0x166,
    kTagExtensible = 0xFFFE
};

#pragma pack(push, 1)
struct AdpcmCoefficients {
    short first;
    short second;
};

// The ADPCM format with its seven predictor coefficient pairs.
struct AdpcmWaveFormat {
    tWAVEFORMATEX Format;
    unsigned short samplesPerBlock;
    unsigned short coefficientCount;
    AdpcmCoefficients coefficients[7];
};

// The start of the second XMA format; what follows the mask is not read here.
struct Xma2WaveFormat {
    tWAVEFORMATEX Format;
    unsigned short unk12;
    unsigned int channelMask;
};
#pragma pack(pop)

// One stream of an XMA format.
struct XmaStream {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned char unk10;
    unsigned char unk11;
    unsigned short channelMask;  // guess: a mask in either byte
};

// The first XMA format has its own header; only the tag is shared with tWAVEFORMATEX.
struct XmaWaveFormat {
    unsigned short tag;
    unsigned short unk02;
    unsigned short unk04;
    unsigned short unk06;
    unsigned short streamCount;
    unsigned char unk0A;
    unsigned char unk0B;
    XmaStream streams[1];  // streamCount entries
};

typedef char CheckWaveFormatSize[sizeof(tWAVEFORMATEX) == 0x12 ? 1 : -1];
typedef char CheckExtensibleMask[offsetof(WAVEFORMATEXTENSIBLE, dwChannelMask) == 0x14 ? 1 : -1];
typedef char CheckExtensibleSize[sizeof(WAVEFORMATEXTENSIBLE) == 0x28 ? 1 : -1];
typedef char CheckAdpcmSize[sizeof(AdpcmWaveFormat) == 0x32 ? 1 : -1];
typedef char CheckXma2Mask[offsetof(Xma2WaveFormat, channelMask) == 0x14 ? 1 : -1];
typedef char CheckXmaStreams[offsetof(XmaWaveFormat, streams) == 0x0C ? 1 : -1];
typedef char CheckXmaStreamSize[sizeof(XmaStream) == 0x14 ? 1 : -1];
typedef char CheckXmaSize[sizeof(XmaWaveFormat) == 0x20 ? 1 : -1];

extern const unsigned int g_defaultChannelMasks[8];  // data at 0x20cc918, one mask per channel count
extern const GUID g_waveFormatBase;                  // data at 0x1a21300, the identifier with a zero tag

// The identifier of a plain format tag.
inline GUID FormatIdFromTag(unsigned short a_tag)
{
    GUID id = g_waveFormatBase;
    id.data1 = a_tag;
    return id;
}

// The usual speakers of a channel count, or 0 if there is no usual arrangement.
inline unsigned int DefaultChannelMask(unsigned int a_channels)
{
    unsigned int mask = 0;
    if (a_channels >= 1 && a_channels <= 8) {
        mask = g_defaultChannelMasks[a_channels - 1];
    }
    return mask;
}

// The size of a format in bytes. The plain format counts its cbSize member only if a_withExtraSize is set.
inline std::size_t WaveFormatSize(const tWAVEFORMATEX* a_format, int a_withExtraSize)
{
    if (a_format->wFormatTag == kTagXma) {
        return sizeof(XmaWaveFormat);
    }
    if (a_format->wFormatTag == kTagPcm) {
        return a_withExtraSize ? sizeof(tWAVEFORMATEX) : offsetof(tWAVEFORMATEX, cbSize);
    }
    return sizeof(tWAVEFORMATEX) + a_format->cbSize;
}

int IsValidExtensibleWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);  // callee at 0x13dc
int IsValidXWMAWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);        // callee at 0x1414
int IsValidXma2WaveFormat(const tWAVEFORMATEX* a_format);               // callee at 0x144c
int IsValidXmaWaveFormat(const tWAVEFORMATEX* a_format);                // callee at 0x1508
int IsValidAdpcmWaveFormat(const tWAVEFORMATEX* a_format);              // callee at 0x15c8
int IsValidPcmWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);         // callee at 0x16e4
unsigned short TagFromWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);  // callee at 0x1f9c
void PrintWaveFormatDetails(const tWAVEFORMATEX* a_format, char* a_text, std::size_t a_size);  // callee at 0x2850
void WaveFormatInitialize(tWAVEFORMATEX* a_format, std::size_t a_size, unsigned short a_tag, unsigned short a_channels,
    unsigned int a_samplesPerSecond, unsigned short a_bitsPerSample, unsigned short a_validBitsPerSample,
    unsigned int a_channelMask, unsigned short a_samplesPerBlock);      // callee at 0x2108

int IsValidFloatWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);       // compared: 0x1684
unsigned int ChannelMaskFromWaveFormat(const tWAVEFORMATEX* a_format, int a_useDefault);  // compared: 0x1794
void WaveFormatCopy(const tWAVEFORMATEX* a_source, tWAVEFORMATEX* a_dest, std::size_t* a_size);  // compared: 0x2078
void WaveFillSilence(void* a_samples, std::size_t a_size, const WAVEFORMATEXTENSIBLE* a_format);  // compared: 0x2a14
int IsValidWaveFormat(const tWAVEFORMATEX* a_format);                   // compared: 0x2a78
void WaveFormatExtensibleCopy(const tWAVEFORMATEX* a_source, WAVEFORMATEXTENSIBLE* a_dest, std::size_t* a_size,
    int a_useDefaultMask);                                              // compared: 0x2b8c
tWAVEFORMATEX* AllocateWaveFormatInitialize(std::size_t a_size, unsigned short a_tag, unsigned short a_channels,
    unsigned int a_samplesPerSecond, unsigned short a_bitsPerSample, unsigned short a_validBitsPerSample,
    unsigned int a_channelMask, unsigned short a_samplesPerBlock);      // compared: 0x2c08
WAVEFORMATEXTENSIBLE* AllocateWaveFormatExtensibleCopy(const tWAVEFORMATEX* a_source, int a_useDefaultMask);  // compared: 0x3268

}  // namespace XAPOBaseWaveHlpNameSpace
