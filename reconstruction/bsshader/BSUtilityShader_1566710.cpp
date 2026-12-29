// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; executable strings; compared functions from the pinned image; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1566710 BSUtilityShader::SetupTechnique
// Adapted bodies: none
#include "BSUtilityShader_1566710.h"

#include <cmath>

namespace
{
    constexpr std::uint32_t kPerTechniqueSlot = 0;
    constexpr std::uint32_t kTechniqueBase = 0x2B;

    inline void SetAlphaTest(bool a_enable)
    {
        if (g_shadowState.alphaTest != a_enable) {
            g_shadowState.alphaTest = a_enable;
            g_shadowState.updateFlags |= 0x100;
        }
    }

    inline void SetDepthMode(std::uint32_t a_mode)
    {
        if (g_shadowState.depthMode != a_mode) {
            g_shadowState.depthMode = a_mode;
            if (g_shadowState.previousDepthMode != a_mode) {
                g_shadowState.updateFlags |= 4;
            } else {
                g_shadowState.updateFlags &= ~4u;
            }
        }
    }

    inline void SetDepthBias(std::uint32_t a_bias)
    {
        if (g_shadowState.depthBias != a_bias) {
            g_shadowState.depthBias = a_bias;
            g_shadowState.updateFlags |= 0x40;
        }
    }

    inline void SetAlphaTestMode(std::uint32_t a_mode)
    {
        if (g_shadowState.alphaTestMode != a_mode) {
            g_shadowState.alphaTestMode = a_mode;
            g_shadowState.updateFlags |= 0x1000;
        }
    }

    inline void SetBlendMode(std::uint32_t a_mode)
    {
        if (g_shadowState.blendMode != a_mode) {
            g_shadowState.blendMode = a_mode;
            g_shadowState.updateFlags |= 0x80;
        }
    }

    inline void SetTexture(std::uint32_t a_index, ID3D11ShaderResourceView* a_resource)
    {
        if (g_shadowState.textures[a_index] != a_resource) {
            g_shadowState.textureModified |= 1 << a_index;
            g_shadowState.textures[a_index] = a_resource;
            g_shadowState.updateFlags |= 1;
            g_renderer.texturesChanged = true;
        }
    }

    inline void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureAddressMode[a_index] != a_mode) {
            g_shadowState.textureAddressMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }

    inline void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureFilterMode[a_index] != a_mode) {
            g_shadowState.textureFilterMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }

    // Fades each focus light out towards the end of its range.
    inline void GetFocusLightFades(float* a_fades)
    {
        if (a_fades) {
            const float end = g_maxFocusShadowMapDistance.GetFloat() * g_maxFocusShadowMapDistance.GetFloat();
            for (std::uint32_t i = 0; i < g_focusLights.size; ++i) {
                const float start = end * g_focusFadeStart.GetFloat();
                const float distance = g_focusLights.entries[i].sqrDistance;
                a_fades[i] = distance < start ? 1.0f : (end - distance) / (end - start);
            }
        }
    }
}

// Selects the technique's shaders and writes its per-technique constants and render states.
bool BSUtilityShader::SetupTechnique(std::uint32_t a_technique)
{
    const std::uint32_t technique = a_technique - kTechniqueBase;
    const std::uint32_t vertexTechnique = ReduceUtilityTechnique(technique);
    const std::uint32_t pixelTechnique = Function158ea10(technique);
    const bool hasPixelShader = (technique & (kLocalMap | kFade)) == (kLocalMap | kFade) ||
        ((technique & (kLocalMap | kEmittance)) != kLocalMap && (technique & (kShadow | kDepthOnly)) != kDepthOnly) || (technique & kAlphaTest) ||
        (technique & (kLocalMap | kFade)) == kFade;
    const bool ready = BeginTechnique(vertexTechnique, pixelTechnique, !hasPixelShader);
    if (ready) {
        VertexShader* const vertexShader = g_currentVertexShader;
        PixelShader* const pixelShader = g_currentPixelShader;
        ConstantGroup* const vertexGroup = vertexShader->GetConstantGroup(kPerTechniqueSlot);
        vertexGroup->Map();
        ConstantGroup* pixelGroup;
        if (hasPixelShader) {
            pixelGroup = pixelShader->GetConstantGroup(kPerTechniqueSlot);
            pixelGroup->Map();
        } else {
            pixelGroup = nullptr;
        }

        currentTechnique = technique;
        currentTechniqueMask = technique & 0x7F;

        if ((technique & (kShadow | kNormals)) == kNormals) {
            float* const offset = vertexGroup->GetConstant(vertexShader->constantTable, 3);
            offset[0] = g_20d68e4.r - g_20cff5c.x;
            offset[1] = g_20d68e4.g - g_20cff5c.y;
            offset[2] = g_20d68e4.b - 15.0f;
            offset[3] = g_20d68e4.a - 15.0f;
        }

        if (technique & kShadow) {
            SetAlphaTest(false);
            float* const shadowSize = pixelGroup->GetConstant(pixelShader->constantTable, 7);
            if (technique & kDepthOnly) {
                SetAlphaTest(false);
                if (!(technique & kDirectionalShadow)) {
                    SetDepthMode(5);
                } else {
                    SetDepthMode(0);
                }
                auto* const inverseSize = reinterpret_cast<InverseTargetSize*>(pixelGroup->GetConstant(pixelShader->constantTable, 10));
                inverseSize->width = 1.0f / g_renderTargetManager.GetWidth();
                inverseSize->height = 1.0f / g_renderTargetManager.GetHeight();
                inverseSize->unk08 = 0;
                SetTexture(2, g_renderer.GetDepthView(g_renderTargetManager.GetMainDepthStencil()));
                SetTextureAddressMode(2, 0);
                SetTextureFilterMode(2, 0);
                if (g_20d6810 && g_focusLights.size != 0) {
                    SetTexture(5, g_renderer.GetStencilView(g_renderTargetManager.GetMainDepthStencil()));
                }
                SetDepthBias(1);
            }

            const NiFrustum& frustum = g_shadowCamera->viewFrustum;
            const float nearPlane = frustum.nearPlane;
            const float farPlane = frustum.farPlane;
            if (technique & kDirectionalShadow) {
                const BSShadowDirectionalLight* const light = g_shadowSceneNode->sunShadowDirLight;
                float* const endSplits = pixelGroup->GetConstant(pixelShader->constantTable, 11);
                float* const startSplits = pixelGroup->GetConstant(pixelShader->constantTable, 12);
                // The light always has one to three cascades here.
                for (std::uint32_t i = 0; i < light->shadowMapCount; ++i) {
                    const float nearTimesFar = farPlane * nearPlane;
                    const float range = farPlane - nearPlane;
                    endSplits[i] = (light->endSplitDistances[i] * farPlane - nearTimesFar) / (light->endSplitDistances[i] * range);
                    startSplits[i] = (light->startSplitDistances[i] * farPlane - nearTimesFar) / (light->startSplitDistances[i] * range);
                }
                endSplits[2] = endSplits[light->shadowMapCount - 1];
                endSplits[3] = static_cast<float>(light->shadowMapCount);
                startSplits[3] = static_cast<float>(g_1b49710);
                if (g_overdrawColors) {
                    float* const splits = vertexGroup->GetConstant(vertexShader->constantTable, 3);
                    splits[0] = endSplits[0];
                    splits[1] = endSplits[1];
                    splits[2] = endSplits[2];
                    splits[3] = 0.0f;
                }
                if (g_shadowFilterType >= 2 && g_shadowFilterType <= 4) {
                    shadowSize[2] = g_poissonRadiusScale.GetFloat() / g_shadowMapResolution;
                    shadowSize[3] = g_poissonRadiusScale.GetFloat() / g_shadowMapResolution;
                }
            } else {
                float* const splits = pixelGroup->GetConstant(pixelShader->constantTable, 11);
                splits[0] = g_shadowMapSize;
                splits[1] = static_cast<float>(g_1b49710);
                pixelGroup->GetConstant(pixelShader->constantTable, 12)[3] = static_cast<float>(g_1b49710);
                SetAlphaTestMode(1);
                if (g_shadowFilterType >= 2 && g_shadowFilterType <= 4) {
                    shadowSize[2] = g_poissonRadiusScale.GetFloat() / g_shadowMapResolution;
                    shadowSize[3] = shadowSize[2] * g_poissonRadiusScale.GetFloat();
                }
            }
            GetFocusLightFades(pixelGroup->GetConstant(pixelShader->constantTable, 13));
        } else if ((technique & kSplitDistances) && hasPixelShader) {
            // Blends logarithmic and uniform split distances. Only the first two are set; the shader constant is copied whole.
            SplitDistances splits;
            const float farPlane = g_lodDepthLimit;
            const float nearPlane = 5.0f;
            for (std::uint32_t i = 0; i < 2; ++i) {
                const float fraction = (i + 1.0f) * 0.5f;
                const float logarithmic = nearPlane * powf(farPlane / nearPlane, fraction);
                const float uniform = nearPlane + (farPlane - nearPlane) * fraction;
                splits.distance[i] = logarithmic * (1.0f - g_splitLambda) + uniform * g_splitLambda;
            }
            *reinterpret_cast<SplitDistances*>(pixelGroup->GetConstant(pixelShader->constantTable, 11)) = splits;
        }

        if ((technique & (kLocalMap | kEmittance)) == kLocalMap) {
            SetBlendMode(0);
            if (technique & kFade) {
                float* const fade = vertexGroup->GetConstant(vertexShader->constantTable, 4);
                fade[0] = 1.0f / g_20d9658;
                fade[1] = g_20d965c;
            }
        }
        if (technique & kEffectTexture) {
            SetAlphaTest(false);
        }

        if (hasPixelShader) {
            vertexGroup->Unmap();
            pixelGroup->Unmap();
            g_context->VSSetConstantBuffers(kPerTechniqueSlot, 1, &vertexGroup->buffer);
            g_context->PSSetConstantBuffers(kPerTechniqueSlot, 1, &pixelGroup->buffer);
        } else {
            vertexGroup->Unmap();
            g_context->VSSetConstantBuffers(kPerTechniqueSlot, 1, &vertexGroup->buffer);
        }
    }
    return ready;
}
