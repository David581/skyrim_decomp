// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1557090 BSEffectShader::SetupGeometry
// Adapted bodies: none known. The origin check reports NiPoint3::operator+ (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, MIT); NiPoint3::operator* (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43, MIT); NiPoint3::operator+= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58, MIT); NiPoint3::operator-= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66, MIT); NiMatrix3::operator* (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187, MIT); NiTransform::operator* (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiTransform.cpp:34, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:288 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f2.cpp:279 resembles NiTransform::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_a_f5.cpp:40 resembles NiAlphaProperty::GetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_f_o2.cpp:652 resembles BSShaderProperty::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSEffectShader_1557090.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kPerGeometrySlot = 2;
    constexpr std::uint32_t kSubtextureSlot = 11;
    constexpr std::uint32_t kMaxSubtextures = 128;
    constexpr std::uint32_t kMaxPointLights = 4;
    constexpr std::uint32_t kProjectedTexture = 2;

    constexpr std::uint64_t kZBufferTest = 1ull << 31;
    constexpr std::uint64_t kZBufferWrite = 1ull << 32;
    constexpr std::uint64_t kBillboard = 1ull << 45;
    constexpr std::uint64_t kWireframe = 1ull << 48;

    inline void SetDepthMode(std::uint32_t a_mode)
    {
        if (g_depthMode != a_mode) {
            g_depthMode = a_mode;
            if (g_previousDepthMode != a_mode) {
                g_stateUpdateFlags |= 4;
            } else {
                g_stateUpdateFlags &= ~4u;
            }
        }
    }

    inline void SetFillMode(std::uint32_t a_mode)
    {
        if (g_fillMode != a_mode) {
            g_fillMode = a_mode;
            g_stateUpdateFlags |= 0x10;
        }
    }

    inline void SetDepthBias(std::uint32_t a_bias)
    {
        if (g_depthBias != a_bias) {
            g_depthBias = a_bias;
            g_stateUpdateFlags |= 0x40;
        }
    }

    inline void SetBlendWriteMode(std::uint32_t a_mode)
    {
        if (g_blendWriteMode != a_mode) {
            g_blendWriteMode = a_mode;
            g_stateUpdateFlags |= 0x80;
        }
    }

    inline void SetTexture(std::uint32_t a_index, RendererTexture* a_texture)
    {
        void* const resource = a_texture ? a_texture->resource : nullptr;
        if (g_textures[a_index] != resource) {
            g_textureModified |= 1 << a_index;
            g_textures[a_index] = resource;
        }
    }

    inline void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_textureAddressMode[a_index] != a_mode) {
            g_textureAddressMode[a_index] = a_mode;
            g_samplerModified |= 1 << a_index;
        }
    }

    inline void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_textureFilterMode[a_index] != a_mode) {
            g_textureFilterMode[a_index] = a_mode;
            g_samplerModified |= 1 << a_index;
        }
    }
}

// Writes the per-geometry constants of an effect pass and sets its depth, fill and blend state.
void BSEffectShader::SetupGeometry(BSRenderPass* a_pass, std::uint32_t)
{
    BSShaderProperty* const property = a_pass->shaderProperty;
    BSGeometry* const geometry = a_pass->geometry;
    VertexShader* const vertexShader = g_currentVertexShader;
    PixelShader* const pixelShader = g_currentPixelShader;
    ConstantGroup* const vertexGroup = vertexShader->GetConstantGroup(kPerGeometrySlot);
    vertexGroup->Map();
    ConstantGroup& pixelGroup = pixelShader->constantGroups[kPerGeometrySlot];
    pixelGroup.Map();

    D3DXMATRIX inverseWorld;
    const NiTransform& worldTransform = geometry->world;
    Functionfdeec0(worldTransform, false, inverseWorld);

    D3DXMATRIX world;
    D3DXMATRIX previousWorld;
    if (!(technique & kSkinned)) {
        if (technique & kParticles) {
            NiTransform transform;
            transform = worldTransform;
            transform.translate = transform * geometry->modelBound.center;
            Function15170c0(&world, &transform);
            previousWorld = world;
            Functionfdeec0(transform, false, inverseWorld);
        } else {
            Function15170c0(&world, &worldTransform);
            const NiPoint3 posAdjust = g_posAdjust;
            g_posAdjust = g_previousPosAdjust;
            Function15170c0(&previousWorld, &geometry->previousWorld);
            g_posAdjust = posAdjust;
        }
        D3DXMatrixTranspose(vertexGroup->GetConstant(vertexShader->constantTable, 0), &world);
        D3DXMatrixTranspose(vertexGroup->GetConstant(vertexShader->constantTable, 1), &previousWorld);
    }

    const bool isDecal = a_pass->accumulationHint == BSRenderPass::kDecals || a_pass->accumulationHint == BSRenderPass::kBlendedDecals;
    if (technique & kMembrane) {
        Function1558160(property, world, previousWorld, inverseWorld, geometry->alphaProperty, *vertexGroup, pixelGroup, isDecal);
    } else {
        if ((technique & kLighting) && a_pass->numLights) {
            const auto* const sun = static_cast<const NiDirectionalLight*>(a_pass->GetSceneLights()[0]->light);
            float* const sunColor = pixelGroup.GetConstant(pixelShader->constantTable, 11);
            const float sunScale = g_sceneState->lightScale * sun->fade;
            sunColor[0] = sun->effectColor.red * sunScale;
            sunColor[1] = sun->effectColor.green * sunScale;
            sunColor[2] = sun->effectColor.blue * sunScale;

            float* const lightRed = pixelGroup.GetConstant(pixelShader->constantTable, 8);
            float* const lightGreen = pixelGroup.GetConstant(pixelShader->constantTable, 9);
            float* const lightBlue = pixelGroup.GetConstant(pixelShader->constantTable, 10);
            float* const lightX = pixelGroup.GetConstant(pixelShader->constantTable, 4);
            float* const lightY = pixelGroup.GetConstant(pixelShader->constantTable, 5);
            float* const lightZ = pixelGroup.GetConstant(pixelShader->constantTable, 6);
            float* const lightRadius = pixelGroup.GetConstant(pixelShader->constantTable, 7);

            const std::uint32_t lightCount = a_pass->numLights > kMaxPointLights + 1 ? kMaxPointLights + 1 : a_pass->numLights;
            std::uint32_t i = 0;
            const std::uint32_t pointLights = lightCount - 1;
            for (; i < pointLights; ++i) {
                const NiLight* const light = a_pass->GetSceneLights()[i + 1]->light;
                const float dimmer = a_pass->GetSceneLights()[i + 1]->lodDimmer * light->fade;
                lightRed[i] = light->diffuse.red * dimmer;
                lightGreen[i] = light->diffuse.green * dimmer;
                lightBlue[i] = light->diffuse.blue * dimmer;

                NiPoint3 position = light->world.translate;
                if (technique & kSkinned) {
                    position -= g_posAdjust;
                    position += g_renderMode == 0x16 || g_renderMode == 0x11 ? g_shadowSceneNode->lightingOffset : g_zeroPoint;
                    lightRadius[i] = light->radius.x;
                } else {
                    position += g_renderMode == 0x16 || g_renderMode == 0x11 ? g_shadowSceneNode->lightingOffset : g_zeroPoint;
                    const NiPoint3 worldPosition = position;
                    D3DXVec3TransformCoord(&position, &worldPosition, &inverseWorld);
                    lightRadius[i] = light->radius.x / worldTransform.scale;
                }
                lightX[i] = position.x;
                lightY[i] = position.y;
                lightZ[i] = position.z;
                lightRadius[i] = 1.0f / (lightRadius[i] * lightRadius[i]);
            }
            for (; i < kMaxPointLights; ++i) {
                lightRed[i] = 0.0f;
                lightGreen[i] = 0.0f;
                lightBlue[i] = 0.0f;
                lightX[i] = 0.0f;
                lightY[i] = 0.0f;
                lightZ[i] = 0.0f;
                lightRadius[i] = 0.0f;
            }
        }

        if (technique & kIndexedTexture) {
            const auto* const particles = static_cast<const NiParticles*>(geometry);
            const std::uint32_t count = particles->particleData->subtextureOffsetsCount;
            float* offsets;
            void** const buffer = Function10104f0(&g_renderer, kMaxSubtextures, &offsets, kSubtextureSlot);
            const std::size_t size = static_cast<std::size_t>(count) * 16;
            Function10c240(offsets, size, particles->particleData->subtextureOffsets, size);
            if (count < kMaxSubtextures) {
                std::memset(offsets + count * 4, 0, static_cast<std::size_t>(kMaxSubtextures - count) * 16);
            }
            if (*buffer) {
                g_context->Unmap(*buffer, 0);
            }
            g_context->VSSetConstantBuffers(kSubtextureSlot, 1, buffer);
        }

        float* const propertyColor = pixelGroup.GetConstant(pixelShader->constantTable, 0);
        const NiColor* const emittanceColor = static_cast<const BSEffectShaderProperty*>(property)->emittanceColor;
        if (emittanceColor) {
            propertyColor[0] = emittanceColor->red;
            propertyColor[1] = emittanceColor->green;
            propertyColor[2] = emittanceColor->blue;
        } else {
            propertyColor[0] = 1.0f;
            propertyColor[1] = 1.0f;
            propertyColor[2] = 1.0f;
        }
        propertyColor[3] = property->alpha;

        if (technique & kBlood) {
            float* const bloodParameters = pixelGroup.GetConstant(pixelShader->constantTable, 1);
            bloodParameters[0] = a_pass->GetAlphaProperty()->alphaThreshold * (1.0f / 255.0f);
            bloodParameters[1] = g_bloodSpecular;
            bloodParameters[2] = g_bloodRefraction;
        }

        if (technique & kProjectedUV) {
            D3DXMatrixTranspose(vertexGroup->GetConstant(vertexShader->constantTable, 13), static_cast<const ProjectedGeometry*>(geometry)->textureProjection);
            SetTexture(kProjectedTexture, g_textureState->projectedTexture);
            SetTextureAddressMode(kProjectedTexture, 3);
            SetTextureFilterMode(kProjectedTexture, 3);
        }

        if ((a_pass->lodMode & 0x80) > 0) {
            propertyColor[3] *= property->fadeNode->unk14C;
        }
    }

    if (!isDecal) {
        if (!property->HasFlag(kZBufferWrite) && property->HasFlag(kZBufferTest)) {
            SetDepthMode(g_depthPrepass ? 3 : 1);
        }
        if (!property->HasFlag(kZBufferTest)) {
            SetDepthMode(0);
        }
        if (property->HasFlag(kZBufferWrite) && property->HasFlag(kZBufferTest) && a_pass->GetAlphaProperty() && a_pass->GetAlphaProperty()->GetAlphaBlending()) {
            SetDepthMode(3);
        }
    } else if (!(technique & kMotionVectorsNormals)) {
        SetBlendWriteMode(11);
    }

    if (property->HasFlag(kWireframe)) {
        if (!isDecal) {
            SetDepthMode(3);
        }
        SetFillMode(1);
    }
    if (property->HasFlag(kBillboard)) {
        if (!isDecal) {
            SetDepthBias(2);
        }
        BSShaderProperty* const shaderProperty = a_pass->shaderProperty;
        Function1578ad0(a_pass->GetAlphaProperty(), shaderProperty, true);
    }

    vertexGroup->Unmap();
    pixelGroup.Unmap();
    g_context->VSSetConstantBuffers(kPerGeometrySlot, 1, &vertexGroup->buffer);
    g_context->PSSetConstantBuffers(kPerGeometrySlot, 1, &pixelGroup.buffer);
}
