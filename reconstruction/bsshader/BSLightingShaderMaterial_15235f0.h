// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderMaterial, BSLightingShaderMaterial, NiColor, NiPointer, NiSourceTexture, BSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSLightingShaderMaterial::Ctor_1412CED50: CRASHLOGGER_PDB(59818@2026.10.24)
// specularColor, diffuseTexture, diffuseRenderTargetSourceIndex, normalTexture, rimSoftLightingTexture, specularBackLightingTexture, textureClampMode, textureSet, materialAlpha, refractionPower, specularPower, specularColorScale, subSurfaceLightRolloff, rimLightPower, textureSetLock: CRASHLOGGER_PDB(59818@2026.10.24)
// g_defaultSpecularColor, unknown08, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiSourceTexture;
class BSTextureSet;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

extern const NiColor g_defaultSpecularColor;

template <class T>
class NiPointer
{
public:
    NiPointer()
        : ptr(nullptr)
    {
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiSourceTexture>) == 0x8, "NiPointer size");

class BSShaderMaterial
{
public:
    BSShaderMaterial();  // external: 0x15755b0
    virtual ~BSShaderMaterial();

    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterial : public BSShaderMaterial
{
public:
    BSLightingShaderMaterial();  // compared: 0x15235f0

    NiColor specularColor;                                  // 38
    NiPointer<NiSourceTexture> diffuseTexture;              // 48
    std::int32_t diffuseRenderTargetSourceIndex;            // 50
    NiPointer<NiSourceTexture> normalTexture;               // 58
    NiPointer<NiSourceTexture> rimSoftLightingTexture;      // 60
    NiPointer<NiSourceTexture> specularBackLightingTexture; // 68
    std::uint32_t textureClampMode;                         // 70
    NiPointer<BSTextureSet> textureSet;                     // 78
    float materialAlpha;                                    // 80
    float refractionPower;                                  // 84
    float specularPower;                                    // 88
    float specularColorScale;                               // 8C
    float subSurfaceLightRolloff;                           // 90
    float rimLightPower;                                    // 94
    std::uint32_t textureSetLock;                           // 98
};
static_assert(sizeof(BSLightingShaderMaterial) == 0xA0, "BSLightingShaderMaterial size");
