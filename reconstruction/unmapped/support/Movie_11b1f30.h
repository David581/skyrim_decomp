// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the parameters, the message and the offsets follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Movie::LoadBink from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2.cpp:244
// Movie, LoadBink, OpenBink, BinkData, MoviePlayer, CalculateScale, CalculateXOffset, CalculateYOffset, pTextureSet, fScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// VideoTexture, OpenVideoTexture_11b2990, g_moviePlayer_33508d0, g_noTextureFormat_1abb380, a_path, a_quiet, a_flag, a_unk4, a_channels, a_flags, a_xOffset, a_yOffset, unk10, unk24, uiWidth, uiHeight, pBinkData, fXOffset, fYOffset, a_width, a_height, a_scale, a_fullscreen: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct VideoTexture;

class MoviePlayer
{
public:
    float CalculateScale(std::uint32_t a_width, std::uint32_t a_height, bool a_fullscreen);  // callee at 0x11b42e0
    float CalculateXOffset(float a_scale, std::uint32_t a_width, bool a_fullscreen);         // callee at 0x11b4330
    float CalculateYOffset(float a_scale, std::uint32_t a_height, bool a_fullscreen);        // callee at 0x11b4390
};

extern MoviePlayer* g_moviePlayer_33508d0;

// The message for a video that got no texture; it takes the video's path.
extern const char g_noTextureFormat_1abb380[];

// Creates the texture a video is drawn from; callee at 0x11b2990.
VideoTexture* OpenVideoTexture_11b2990(std::uint32_t a_width, std::uint32_t a_height, std::uint32_t a_channels,
    std::uint32_t a_flags, float a_scale, float a_xOffset, float a_yOffset);

class Movie
{
public:
    struct BinkData
    {
        std::uint32_t uiWidth;   // 00
        std::uint32_t uiHeight;  // 04
    };

    bool LoadBink(const char* a_path, bool a_quiet, bool a_flag, bool a_fullscreen);  // compared: 0x11b1f30
    bool OpenBink(const char* a_path, bool a_quiet, bool a_flag, bool a_unk4);        // callee at 0x11b1dc0

    BinkData*     pBinkData;    // 00
    VideoTexture* pTextureSet;  // 08
    std::uint64_t unk10;        // 10
    float         fScale;       // 18
    float         fXOffset;     // 1C
    float         fYOffset;     // 20
    std::int32_t  unk24;        // 24
};
static_assert(offsetof(Movie, pTextureSet) == 0x08, "Movie::pTextureSet offset");
static_assert(offsetof(Movie, fScale) == 0x18, "Movie::fScale offset");
static_assert(offsetof(Movie, unk24) == 0x24, "Movie::unk24 offset");
