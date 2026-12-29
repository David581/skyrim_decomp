// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESObjectLAND, TESLandTexture, LoadedLandData, loadedData, quadTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindQuadTexture, a_quadrant, a_texture, kQuadrantCount, kSearchedTextures, unk00, unk0000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESLandTexture;

// A piece of ground. Partial view with the textures of its four quadrants.
class TESObjectLAND
{
public:
    static constexpr std::uint32_t kQuadrantCount = 4;
    // How many of the six textures of a quadrant are looked at.
    static constexpr std::uint32_t kSearchedTextures = 5;

    struct LoadedLandData
    {
        std::uint8_t    unk0000[0x48B0];                  // 0000
        TESLandTexture* quadTextures[kQuadrantCount][6];  // 48B0
    };

    // Returns the place of the texture in the quadrant, or -1.
    std::int32_t FindQuadTexture(std::uint8_t a_quadrant, const TESLandTexture* a_texture) const;  // compared: 0x2aad40

    std::uint8_t    unk00[0x40];  // 00
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(offsetof(TESObjectLAND::LoadedLandData, quadTextures) == 0x48B0, "LoadedLandData::quadTextures offset");
