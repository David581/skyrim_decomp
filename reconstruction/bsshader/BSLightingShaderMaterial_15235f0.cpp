// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15235f0 BSLightingShaderMaterial::BSLightingShaderMaterial
// Adapted bodies: none
#include "BSLightingShaderMaterial_15235f0.h"

// Constructs a lighting shader material with default texture slots and lighting parameters.
BSLightingShaderMaterial::BSLightingShaderMaterial()
    : BSShaderMaterial()
    , specularColor(g_defaultSpecularColor)
    , diffuseTexture()
    , diffuseRenderTargetSourceIndex(-1)
    , normalTexture()
    , rimSoftLightingTexture()
    , specularBackLightingTexture()
    , textureClampMode(3)
    , textureSet()
    , materialAlpha(1.0f)
    , refractionPower(0.0f)
    , specularPower(1.0f)
    , specularColorScale(1.0f)
    , subSurfaceLightRolloff(0.0f)
    , rimLightPower(0.0f)
    , textureSetLock(0)
{
}
