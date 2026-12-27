// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_1_f5.cpp:603 resembles ChannelMaskFromWaveFormat (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_2_f5.cpp:253 resembles WaveFillSilence (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_2_f5.cpp:348 resembles WaveFormatExtensibleCopy (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_2_f5.cpp:378 resembles AllocateWaveFormatInitialize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1684 XAPOBaseWaveHlpNameSpace::IsValidFloatWaveFormat
// 0x1794 XAPOBaseWaveHlpNameSpace::ChannelMaskFromWaveFormat
// 0x2078 XAPOBaseWaveHlpNameSpace::WaveFormatCopy
// 0x2a14 XAPOBaseWaveHlpNameSpace::WaveFillSilence
// 0x2a78 XAPOBaseWaveHlpNameSpace::IsValidWaveFormat
// 0x2b8c XAPOBaseWaveHlpNameSpace::WaveFormatExtensibleCopy
// 0x2c08 XAPOBaseWaveHlpNameSpace::AllocateWaveFormatInitialize
// 0x3268 XAPOBaseWaveHlpNameSpace::AllocateWaveFormatExtensibleCopy
#include "FreeFunction_1684.h"

#include <cstring>

namespace XAPOBaseWaveHlpNameSpace {

// Samples of 32 bits; the block size and the data rate must follow from the other fields.
int IsValidFloatWaveFormat(const WAVEFORMATEXTENSIBLE* a_format)
{
    const tWAVEFORMATEX& common = a_format->Format;
    int valid = 1;
    if (common.wBitsPerSample != 32) {
        valid = 0;
    }
    if (common.wFormatTag == kTagExtensible && a_format->Samples != 32 && a_format->Samples != 0) {
        valid = 0;
    }
    if (common.nBlockAlign != common.nChannels * common.wBitsPerSample / 8) {
        valid = 0;
    }
    if (common.nAvgBytesPerSec != common.nBlockAlign * common.nSamplesPerSec) {
        valid = 0;
    }
    return valid;
}

// Returns the speakers a format names. For a format without a mask, one and two channels have fixed speakers; more
// channels get the usual ones only if a_useDefault is set.
unsigned int ChannelMaskFromWaveFormat(const tWAVEFORMATEX* a_format, int a_useDefault)
{
    unsigned int mask = 0;
    if (a_format->wFormatTag == kTagXma) {
        const XmaWaveFormat* xma = reinterpret_cast<const XmaWaveFormat*>(a_format);
        for (int i = 0; i < xma->streamCount; ++i) {
            const unsigned short streamMask = xma->streams[i].channelMask;
            mask |= (streamMask & 0xFF) | (streamMask >> 8);
        }
    } else if (a_format->wFormatTag == kTagXma2) {
        mask = reinterpret_cast<const Xma2WaveFormat*>(a_format)->channelMask;
    } else if (a_format->wFormatTag == kTagExtensible) {
        mask = reinterpret_cast<const WAVEFORMATEXTENSIBLE*>(a_format)->dwChannelMask;
    } else if (a_format->nChannels == 1) {
        mask = 4;  // the center speaker
    } else if (a_format->nChannels == 2) {
        mask = 3;  // the left and the right speaker
    } else if (a_useDefault) {
        mask = DefaultChannelMask(a_format->nChannels);
    }
    return mask;
}

// Copies a format if *a_size bytes are enough for it, and clears the rest. *a_size becomes the size needed.
void WaveFormatCopy(const tWAVEFORMATEX* a_source, tWAVEFORMATEX* a_dest, std::size_t* a_size)
{
    const std::size_t available = *a_size;
    *a_size = WaveFormatSize(a_source, 1);
    if (*a_size <= available) {
        const std::size_t copied = WaveFormatSize(a_source, 0);
        std::memcpy(a_dest, a_source, copied);
        std::memset(reinterpret_cast<unsigned char*>(a_dest) + copied, 0, available - copied);
    }
}

// Fills a buffer with silence: 0x80 for unsigned 8-bit samples, 0 for all others.
void WaveFillSilence(void* a_samples, std::size_t a_size, const WAVEFORMATEXTENSIBLE* a_format)
{
    int silence;
    if (TagFromWaveFormat(a_format) == kTagPcm || TagFromWaveFormat(a_format) == kTagFloat) {
        silence = a_format->Format.wBitsPerSample == 8 ? 0x80 : 0;
    } else {
        silence = 0;
    }
    std::memset(a_samples, silence, a_size);
}

// Checks the common header and then the rules of the format itself.
int IsValidWaveFormat(const tWAVEFORMATEX* a_format)
{
    const WAVEFORMATEXTENSIBLE* extensible = reinterpret_cast<const WAVEFORMATEXTENSIBLE*>(a_format);
    int valid = 1;
    if (a_format->wFormatTag != kTagXma) {
        if (a_format->nChannels == 0) {
            valid = 0;
        }
        if (a_format->nSamplesPerSec == 0) {
            valid = 0;
        }
    }
    switch (TagFromWaveFormat(extensible)) {
    case kTagPcm:
        if (!IsValidPcmWaveFormat(extensible)) {
            valid = 0;
        }
        break;
    case kTagFloat:
        if (!IsValidFloatWaveFormat(extensible)) {
            valid = 0;
        }
        break;
    case kTagAdpcm:
        if (!IsValidAdpcmWaveFormat(a_format)) {
            valid = 0;
        }
        break;
    case kTagWmaStandard:
    case kTagWmaPro:
        if (!IsValidXWMAWaveFormat(extensible)) {
            valid = 0;
        }
        break;
    case kTagXma:
        if (!IsValidXmaWaveFormat(a_format)) {
            valid = 0;
        }
        break;
    case kTagXma2:
        if (!IsValidXma2WaveFormat(a_format)) {
            valid = 0;
        }
        break;
    }
    if (a_format->wFormatTag == kTagExtensible && !IsValidExtensibleWaveFormat(extensible)) {
        valid = 0;
    }
    if (!valid && a_format->wFormatTag != kTagXma) {
        // guess: the text was meant for a debug message that this build leaves out; nothing here reads it.
        char details[64];
        PrintWaveFormatDetails(a_format, details, sizeof(details));
    }
    return valid;
}

// Copies a format and turns a plain one into the extensible form. *a_size is the size of the buffer, then the size used.
void WaveFormatExtensibleCopy(const tWAVEFORMATEX* a_source, WAVEFORMATEXTENSIBLE* a_dest, std::size_t* a_size,
    int a_useDefaultMask)
{
    const unsigned short tag = a_source->wFormatTag;
    WaveFormatCopy(a_source, &a_dest->Format, a_size);
    if (tag != kTagExtensible) {
        a_dest->Format.wFormatTag = kTagExtensible;
        a_dest->Format.cbSize = sizeof(WAVEFORMATEXTENSIBLE) - sizeof(tWAVEFORMATEX);
        a_dest->Samples = a_source->wBitsPerSample;
        a_dest->dwChannelMask = ChannelMaskFromWaveFormat(a_source, a_useDefaultMask);
        a_dest->SubFormat = FormatIdFromTag(tag);
        *a_size = sizeof(WAVEFORMATEXTENSIBLE);
    }
}

// Allocates and fills a format. The size is raised to the extensible form when the plain one cannot express it.
tWAVEFORMATEX* AllocateWaveFormatInitialize(std::size_t a_size, unsigned short a_tag, unsigned short a_channels,
    unsigned int a_samplesPerSecond, unsigned short a_bitsPerSample, unsigned short a_validBitsPerSample,
    unsigned int a_channelMask, unsigned short a_samplesPerBlock)
{
    if (a_tag == kTagAdpcm) {
        a_size = sizeof(AdpcmWaveFormat);
    } else {
        if (a_size == 0) {
            a_size = sizeof(tWAVEFORMATEX);
        }
        if (a_channels > 2 || a_channelMask != 0
            || (a_validBitsPerSample != 0 && a_validBitsPerSample != a_bitsPerSample)
            || (a_tag == kTagPcm && a_bitsPerSample > 16)) {
            a_size = sizeof(WAVEFORMATEXTENSIBLE);
        }
    }
    tWAVEFORMATEX* format = static_cast<tWAVEFORMATEX*>(MemoryAllocDynamic(a_size));
    if (format != NULL) {
        WaveFormatInitialize(format, a_size, a_tag, a_channels, a_samplesPerSecond, a_bitsPerSample,
            a_validBitsPerSample, a_channelMask, a_samplesPerBlock);
    }
    return format;
}

// Returns a new extensible copy of a format, or NULL if there is no memory.
WAVEFORMATEXTENSIBLE* AllocateWaveFormatExtensibleCopy(const tWAVEFORMATEX* a_source, int a_useDefaultMask)
{
    std::size_t size = WaveFormatSize(a_source, 1);
    if (size < sizeof(WAVEFORMATEXTENSIBLE)) {
        size = sizeof(WAVEFORMATEXTENSIBLE);
    }
    WAVEFORMATEXTENSIBLE* copy = static_cast<WAVEFORMATEXTENSIBLE*>(MemoryAllocDynamic(size));
    if (copy != NULL) {
        WaveFormatExtensibleCopy(a_source, copy, &size, a_useDefaultMask);
    }
    return copy;
}

}  // namespace XAPOBaseWaveHlpNameSpace
