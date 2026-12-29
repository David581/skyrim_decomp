// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1556840 BSEffectShader::SetupTechnique
// Adapted bodies: none
#include "BSEffectShader_1556840.h"

// The camera distances this thread keeps for the soft particle scale of the material setup.
static __declspec(thread) float s_cameraFar_tls_0x9f8;
static __declspec(thread) float s_cameraNear_tls_0x9fc;

namespace
{
    constexpr std::uint32_t kPerTechniqueSlot = 0;
    constexpr std::uint32_t kDepthSlot = 3;
    constexpr std::uint32_t kTechniqueBase = 0x4000002C;

    // Bits of the technique.
    constexpr std::uint32_t kTexture = 1 << 6;
    constexpr std::uint32_t kSoft = 1 << 18;

    // Puts a texture in a pixel shader slot and marks the slot as changed.
    inline void SetTexture(std::uint32_t a_index, ID3D11ShaderResourceView* a_resource)
    {
        if (g_shadowState.textures[a_index] != a_resource) {
            g_shadowState.textureModified |= 1 << a_index;
            g_shadowState.textures[a_index] = a_resource;
            g_shadowState.updateFlags |= 1;
            g_renderer.texturesChanged = true;
        }
    }

    // Empties a texture slot.
    inline void ClearTexture(std::uint32_t a_index)
    {
        if (g_shadowState.textures[a_index] != nullptr) {
            g_shadowState.textures[a_index] = nullptr;
            g_shadowState.textureModified |= 1 << a_index;
        }
    }

    // Sets how a slot treats coordinates outside the texture and marks its sampler as changed.
    inline void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureAddressMode[a_index] != a_mode) {
            g_shadowState.textureAddressMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }

    // Sets how a slot filters its texture and marks its sampler as changed.
    inline void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureFilterMode[a_index] != a_mode) {
            g_shadowState.textureFilterMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }
}

// Selects the technique's shaders and writes its fog, soft depth and filtering state.
bool BSEffectShader::SetupTechnique(std::uint32_t a_technique)
{
    const std::uint32_t technique = a_technique - kTechniqueBase;
    const std::uint32_t vertexTechnique = Function158dab0(technique);
    const std::uint32_t pixelTechnique = Function158dac0(technique);
    const bool ready = BeginTechnique(vertexTechnique, pixelTechnique, false);
    if (ready) {
        currentTechnique = technique;

        VertexShader* const vertexShader = g_currentVertexShader;
        ConstantGroup* const vertexGroup = vertexShader->GetConstantGroup(kPerTechniqueSlot);
        vertexGroup->Map();
        const BSFogProperty* const fog = Function14ec040(g_20d6970);
        if (fog) {
            float* const fogNearColor = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogNearColor);
            float* const fogParam = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogParam);
            float* const fogFarColor = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogFarColor);
            const NiColor& nearColor = fog->nearColor;
            fogNearColor[0] = nearColor.red;
            fogNearColor[1] = nearColor.green;
            fogNearColor[2] = nearColor.blue;
            fogNearColor[3] = g_20d694c;
            const NiColor& farColor = fog->farColor;
            fogFarColor[0] = farColor.red;
            fogFarColor[1] = farColor.green;
            fogFarColor[2] = farColor.blue;
            const float nearDistance = fog->nearDistance;
            const float farDistance = fog->farDistance;
            const float power = fog->power;
            const float clamp = fog->clamp;
            if (farDistance == 0.0f && nearDistance == 0.0f) {
                fogParam[0] = 5000000.0f;
                fogParam[1] = 0.1f;
                fogParam[2] = 1.0f;
                fogParam[3] = 0.0f;
            } else {
                const float scale = 1.0f / (farDistance - nearDistance);
                fogParam[0] = scale * nearDistance;
                fogParam[1] = scale;
                fogParam[2] = power;
                fogParam[3] = clamp;
            }
        }
        vertexGroup->Unmap();
        g_context->VSSetConstantBuffers(kPerTechniqueSlot, 1, &vertexGroup->buffer);

        PixelShader* const pixelShader = g_currentPixelShader;
        ConstantGroup* const pixelGroup = pixelShader->GetConstantGroup(kPerTechniqueSlot);
        pixelGroup->Map();
        if (technique & kSoft) {
            float* const cameraData = pixelGroup->GetConstant(pixelShader->constantTable, kPSCameraData);
            const float nearDistance = g_camera->viewFrustum.nearDistance;
            const float farDistance = g_camera->viewFrustum.farDistance;
            cameraData[1] = nearDistance;
            cameraData[2] = farDistance - nearDistance;
            s_cameraNear_tls_0x9fc = nearDistance;
            s_cameraFar_tls_0x9f8 = farDistance;

            float* const screenOffset = pixelGroup->GetConstant(pixelShader->constantTable, kPSVPOSOffset);
            screenOffset[0] = 1.0f / g_targetWidth;
            screenOffset[1] = 1.0f / g_targetHeight;
            screenOffset[2] = 0.0f;
            screenOffset[3] = 0.0f;

            SetTexture(kDepthSlot, g_renderer.GetDepthView(g_depthTarget));
            SetTextureAddressMode(kDepthSlot, 0);
            SetTextureFilterMode(kDepthSlot, 0);
        }
        float* const filteringParam = pixelGroup->GetConstant(pixelShader->constantTable, kPSFilteringParam);
        filteringParam[0] = g_filteringWaterDepthThreshold.GetFloat();
        filteringParam[1] = g_filteringAlphaThreshold.GetFloat();
        pixelGroup->Unmap();
        g_context->PSSetConstantBuffers(kPerTechniqueSlot, 1, &pixelGroup->buffer);

        if (currentTechnique & kTexture) {
            SetTextureFilterMode(0, 3);
        } else if (!(currentTechnique & kSoft)) {
            ClearTexture(0);
        }
    }
    return ready;
}
