// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1558fd0 BSDistantTreeShader::SetupTechnique
// Adapted bodies: none known. The origin check reports NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16789 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_1_f2.cpp:35 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSDistantTreeShader_1558fd0.h"

namespace
{
    constexpr std::uint32_t kPerTechniqueSlot = 0;

    constexpr std::uint32_t kTechniqueFirst = 0x5C00002E;
    constexpr std::uint32_t kTechniqueSecond = 0x5C00002F;
    // Set in the shader's number while early Z is switched off.
    constexpr std::uint32_t kEarlyZDisabledFlag = 0x10000;

    // Returns the number of the shader for a technique.
    inline std::uint32_t GetShaderTechnique(std::uint32_t a_technique)
    {
        std::uint32_t technique = 0;
        switch (a_technique) {
        case kTechniqueFirst:
            technique = 0;
            break;
        case kTechniqueSecond:
            technique = 1;
            break;
        }
        if (g_earlyZDisabled) {
            technique |= kEarlyZDisabledFlag;
        }
        return technique;
    }

    // Puts a texture in a pixel shader slot and marks the slot as changed.
    inline void SetTexture(std::uint32_t a_index, ID3D11ShaderResourceView* a_resource)
    {
        if (g_shadowState.textures[a_index] != a_resource) {
            g_shadowState.textures[a_index] = a_resource;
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

    // Writes one four-float shader constant.
    inline void SetConstant(float* a_destination, const NiColorA& a_value) { CopyNiColorAToFloat(a_destination, &a_value); }
}

// Selects the technique's shaders and writes its fog, sun light and texture state.
bool BSDistantTreeShader::SetupTechnique(std::uint32_t a_technique)
{
    const std::uint32_t technique = GetShaderTechnique(a_technique);
    const std::uint32_t vertexTechnique = Function158dd00(technique);
    const std::uint32_t pixelTechnique = Function158dd10(technique);
    const bool ready = BeginTechnique(vertexTechnique, pixelTechnique, false);
    if (ready) {
        const BSFogProperty* const fog = Function14ec040(g_20d6970);

        VertexShader* const vertexShader = g_currentVertexShader;
        PixelShader* const pixelShader = g_currentPixelShader;
        ConstantGroup* const vertexGroup = vertexShader->GetConstantGroup(kPerTechniqueSlot);
        vertexGroup->Map();
        ConstantGroup* const pixelGroup = pixelShader->GetConstantGroup(kPerTechniqueSlot);
        pixelGroup->Map();

        float* const fogNearColor = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogNearColor);
        float* const fogFarColor = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogFarColor);
        float* const fogParam = vertexGroup->GetConstant(vertexShader->constantTable, kVSFogParam);
        if (fog) {
            const float nearDistance = fog->nearDistance;
            const float farDistance = fog->farDistance;
            const float power = fog->power;
            const float clamp = fog->clamp;
            if (farDistance == 0.0f && nearDistance == 0.0f) {
                SetConstant(fogParam, NiColorA(500000.0f, 0.0f, power, 0.0f));
                SetConstant(fogNearColor, g_opaqueBlack);
                SetConstant(fogFarColor, g_opaqueBlack);
            } else {
                const float scale = 1.0f / (farDistance - nearDistance);
                SetConstant(fogParam, NiColorA(scale * nearDistance, scale, power, clamp));
                SetConstant(fogNearColor, NiColorA(fog->nearColor, g_20d694c));
                SetConstant(fogFarColor, NiColorA(fog->farColor, 1.0f));
            }
        }

        const NiDirectionalLight* const sun = g_shadowSceneNode->sunLight->light;
        float* const ambientColor = pixelGroup->GetConstant(pixelShader->constantTable, kPSAmbientColor);
        float* const diffuseColor = pixelGroup->GetConstant(pixelShader->constantTable, kPSDiffuseColor);
        float* const sunDirection = vertexGroup->GetConstant(vertexShader->constantTable, kVSDiffuseDir);
        if (sun) {
            NiPoint3 direction = sun->GetWorldDirection();
            direction.Unitize();
            SetConstant(ambientColor, NiColorA(sun->GetAmbientColor(), g_20d694c));
            SetConstant(diffuseColor, NiColorA(sun->GetDiffuseColor(), 1.0f));
            SetConstant(sunDirection, NiColorA(-direction.x, -direction.y, -direction.z, 1.0f));
        }

        if (g_distantTreeTexture) {
            SetTexture(0, g_distantTreeTexture->GetResourceView());
            SetTextureAddressMode(0, 0);
        }

        vertexGroup->Unmap();
        pixelGroup->Unmap();
        g_context->VSSetConstantBuffers(kPerTechniqueSlot, 1, &vertexGroup->buffer);
        g_context->PSSetConstantBuffers(kPerTechniqueSlot, 1, &pixelGroup->buffer);
    }
    return ready;
}
