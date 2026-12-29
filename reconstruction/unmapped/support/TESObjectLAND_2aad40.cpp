// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aad40 TESObjectLAND::FindQuadTexture
// CI hash: 0x2aad40 ?FindQuadTexture@TESObjectLAND@@QEBAHEPEBVTESLandTexture@@@Z
// Adapted bodies: none.
#include "TESObjectLAND_2aad40.h"

// Looks for the texture among the first ones of the quadrant.
std::int32_t TESObjectLAND::FindQuadTexture(std::uint8_t a_quadrant, const TESLandTexture* a_texture) const
{
    if (a_texture && a_quadrant < kQuadrantCount && loadedData) {
        for (std::uint32_t i = 0; i < kSearchedTextures; ++i) {
            if (loadedData->quadTextures[a_quadrant][i] == a_texture) {
                return i;
            }
        }
    }
    return -1;
}
