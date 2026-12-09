// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSourceTexture: EXE_RTTI
// NiSourceTexture::BindSamplerState, SamplerResource, BoundTexture, SamplerSettings, g_fallbackTexture3336448, g_boundHandle20cfd68, g_boundMode20cfcd0, g_dirtyFlagsA20cfc04, g_dirtyFlagsB20cfc08, SetBit, kSamplerDirtyBit, unk*, handle, resource, mode: GUESS(low)
#pragma once

#include <cstdint>

struct SamplerResource
{
    std::uint8_t unk00[0x10];
    void*        handle;
};

struct BoundTexture
{
    std::uint8_t     unk00[0x48];
    SamplerResource* resource;
};

struct SamplerSettings
{
    std::uint8_t  unk00[0x70];
    std::uint32_t mode;
};

extern BoundTexture* g_fallbackTexture3336448;
extern void*         g_boundHandle20cfd68;
extern std::uint32_t g_boundMode20cfcd0;
extern volatile std::uint32_t g_dirtyFlagsA20cfc04;
extern volatile std::uint32_t g_dirtyFlagsB20cfc08;

class NiSourceTexture
{
public:
    // Records the texture handle and sampler mode, raising the dirty bit when either changed.
    static constexpr std::uint32_t kSamplerDirtyBit = 5;

    static void SetBit(volatile std::uint32_t* word, std::uint32_t bit)
    {
        *word = static_cast<std::uint32_t>(*word | (1ull << bit));
    }

    static void BindSamplerState(const BoundTexture* texture, const SamplerSettings* settings);

    static constexpr std::uint32_t kStateDirtyBit = 5;
};
