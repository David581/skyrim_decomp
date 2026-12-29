// Source exposure: mixed (the pinned image listing; merged units of this project; names of the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ab6c0 TESObjectLAND::AddTexturePercent
// Adapted bodies: Function2ac140, the merged body in skyrim_shared/world/TESObjectLAND_2ac140.cpp
#include "TESObjectLAND_2ab6c0.h"

#include <algorithm>

// Removes the layers of a quadrant that weigh less than the threshold; true when one was removed.
inline bool TESObjectLAND::Function2ac140(std::uint8_t a_quad, float a_threshold)
{
    bool changed = false;
    if (a_quad < kQuadrants) {
        for (std::uint16_t layer = 0; layer < kUsableLayers; ++layer) {
            if (ReadWeight(a_quad, layer) < a_threshold) {
                ClearWeight2ac140(a_quad, layer, loadedData);
                Refresh();
                changed = true;
            }
        }
    }
    return changed;
}

// The layer of a quadrant that holds the texture, or -1.
inline std::int32_t FindLayer(TESLandTexture* const (&a_layers)[6], const TESLandTexture* a_texture)
{
    std::int32_t found = -1;
    for (std::uint32_t i = 0; i < TESObjectLAND::kUsableLayers; ++i) {
        if (a_layers[i] == a_texture) {
            found = i;
            break;
        }
    }
    return found;
}

// Treats a weight under a thousandth as none and caps it at full.
inline float ClampPercent(float a_percent)
{
    if (a_percent < 0.001f) {
        a_percent = 0.0f;
    }
    return std::min(a_percent, 1.0f);
}

// Scales the weights of one point down when together they are more than full.
// The sum only reads the loaded data; the scaled weights are written through the land.
inline void NormalizePercents(TESObjectLAND& a_land, std::uint8_t a_quad, std::uint16_t a_vertex)
{
    const LoadedLandData& data = *a_land.loadedData;
    std::uint32_t total = 0;
    for (std::int32_t i = 0; i < TESObjectLAND::kStoredLayers; ++i) {
        total += data.percents[a_quad][a_vertex][i];
    }
    if (total > 255) {
        for (std::int32_t i = 0; i < TESObjectLAND::kStoredLayers; ++i) {
            a_land.loadedData->percents[a_quad][a_vertex][i] =
                static_cast<std::uint8_t>(a_land.loadedData->percents[a_quad][a_vertex][i] * 255 / total);
        }
    }
}

// Paints a texture onto one point of a quadrant; painting the base texture weakens every layer instead.
void TESObjectLAND::AddTexturePercent(std::uint8_t a_quad, std::uint16_t a_vertex, TESLandTexture* a_texture, float a_alpha)
{
    if ((data.flags & kLoading) == 0) {
        LoadLand(false, true);
    }

    if (a_alpha > 0.0f && a_quad < kQuadrants && a_vertex < kQuadrantPoints && a_texture && loadedData) {
        a_alpha = std::min(a_alpha, 1.0f);
        if (a_texture == loadedData->defQuadTextures[a_quad]) {
            for (std::uint32_t i = 0; i < kUsableLayers; ++i) {
                if (loadedData->quadTextures[a_quad][i]) {
                    const float percent = GetTexturePercent(a_quad, a_vertex, i) - a_alpha;
                    Function2aaf70(a_quad, a_vertex, i, ClampPercent(percent));
                }
            }
        } else {
            std::int32_t layer = FindLayer(loadedData->quadTextures[a_quad], a_texture);
            if (layer == -1) {
                layer = Function2aad90(a_quad);
                if (layer == -1) {
                    if (!Function2ac140(a_quad, 1.0f)) {
                        return;
                    }
                    layer = Function2aad90(a_quad);
                    if (layer == -1) {
                        return;
                    }
                }
                loadedData->quadTextures[a_quad][layer] = a_texture;
            }
            const float percent = GetTexturePercent(a_quad, a_vertex, layer) + a_alpha;
            Function2aaf70(a_quad, a_vertex, layer, ClampPercent(percent));
        }
        NormalizePercents(*this, a_quad, a_vertex);
    }
}
