// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// XAPOBaseWaveHlpNameSpace, PrintWaveFormatDetails, TagFromWaveFormat, StringCbPrintfA, tWAVEFORMATEX and its members: CRASHLOGGER_PDB(59818@2026.10.24)
// FormatTag and its enumerators, the data names, a_format, a_dest, a_text, a_size: GUESS(medium); the texts are named for what they say
#pragma once

#include <cstddef>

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
#pragma pack(pop)
// This compiler is C++03, so the layout is checked with an array type instead of static_assert.
typedef char CheckWaveFormatSize[sizeof(tWAVEFORMATEX) == 0x12 ? 1 : -1];

// Formats a text into a buffer of a_size bytes.
long StringCbPrintfA(char* a_dest, std::size_t a_size, const char* a_format, ...);  // callee at 0x22e0

namespace XAPOBaseWaveHlpNameSpace {

// The format tags that have a name here.
enum FormatTag {
    kTagPcm = 1,
    kTagAdpcm = 2,
    kTagFloat = 3,
    kTagAc3Spdif = 0x92,
    kTagWmaStandard = 0x161,
    kTagWmaPro = 0x162,
    kTagWmaSpdif = 0x164,
    kTagXma1 = 0x165,
    kTagXma2 = 0x166
};

extern const char g_xma1Text[];  // data at 0x1a21330
extern const char g_monoText[];  // data at 0x1a21338
extern const char g_stereoText[];  // data at 0x1a21340
extern const char g_threeChannelText[];  // data at 0x1a21348
extern const char g_quadText[];  // data at 0x1a2134c
extern const char g_fiveChannelText[];  // data at 0x1a21354
extern const char g_sixChannelText[];  // data at 0x1a21358
extern const char g_sevenChannelText[];  // data at 0x1a2135c
extern const char g_eightChannelText[];  // data at 0x1a21360
extern const char g_manyChannelsText[];  // data at 0x1a21368
extern const char g_floatText[];  // data at 0x1a21378
extern const char g_adpcmText[];  // data at 0x1a21380
extern const char g_xma2Text[];  // data at 0x1a21388
extern const char g_wmaStandardText[];  // data at 0x1a21390
extern const char g_wmaProText[];  // data at 0x1a21398
extern const char g_wmaSpdifText[];  // data at 0x1a213a0
extern const char g_ac3SpdifText[];  // data at 0x1a213b0
extern const char g_unknownText[];  // data at 0x19bf228
extern const char g_pcm8Text[];  // data at 0x1a213c0
extern const char g_pcm16Text[];  // data at 0x1a213c8
extern const char g_pcm24Text[];  // data at 0x1a213d8
extern const char g_pcm32Text[];  // data at 0x1a213e8
extern const char g_badBitsText[];  // data at 0x1a213f8
extern const char g_detailsFormat[];  // data at 0x1a21410

// The format tag; for an extensible format it is taken from the sample format identifier.
unsigned short TagFromWaveFormat(const tWAVEFORMATEX* a_format);  // callee at 0x1f9c

void PrintWaveFormatDetails(const tWAVEFORMATEX* a_format, char* a_text, std::size_t a_size);  // compared: 0x2850

}  // namespace XAPOBaseWaveHlpNameSpace
