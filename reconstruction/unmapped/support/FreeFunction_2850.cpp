// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// 0x2850 XAPOBaseWaveHlpNameSpace::PrintWaveFormatDetails
#include "FreeFunction_2850.h"

namespace XAPOBaseWaveHlpNameSpace {

// Writes a short description: the sample rate in kHz, the sample format and the channels. XMA1 has a header of its own.
void PrintWaveFormatDetails(const tWAVEFORMATEX* a_format, char* a_text, std::size_t a_size)
{
    const unsigned short tag = TagFromWaveFormat(a_format);
    if (tag == kTagXma1) {
        StringCbPrintfA(a_text, a_size, g_xma1Text);
        return;
    }
    const char* channels = a_format->nChannels == 1 ? g_monoText
        : a_format->nChannels == 2 ? g_stereoText
        : a_format->nChannels == 3 ? g_threeChannelText
        : a_format->nChannels == 4 ? g_quadText
        : a_format->nChannels == 5 ? g_fiveChannelText
        : a_format->nChannels == 6 ? g_sixChannelText
        : a_format->nChannels == 7 ? g_sevenChannelText
        : a_format->nChannels == 8 ? g_eightChannelText
        : g_manyChannelsText;
    const char* format = tag == kTagFloat ? g_floatText
        : tag == kTagAdpcm ? g_adpcmText
        : tag == kTagXma2 ? g_xma2Text
        : tag == kTagWmaStandard ? g_wmaStandardText
        : tag == kTagWmaPro ? g_wmaProText
        : tag == kTagWmaSpdif ? g_wmaSpdifText
        : tag == kTagAc3Spdif ? g_ac3SpdifText
        : tag != kTagPcm ? g_unknownText
        : a_format->wBitsPerSample == 8 ? g_pcm8Text
        : a_format->wBitsPerSample == 16 ? g_pcm16Text
        : a_format->wBitsPerSample == 24 ? g_pcm24Text
        : a_format->wBitsPerSample == 32 ? g_pcm32Text
        : g_badBitsText;
    StringCbPrintfA(a_text, a_size, g_detailsFormat, a_format->nSamplesPerSec / 1000, format, channels);
}

}  // namespace XAPOBaseWaveHlpNameSpace
