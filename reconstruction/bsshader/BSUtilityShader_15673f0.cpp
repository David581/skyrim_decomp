// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15673f0 BSUtilityShader::SetupGeometry
// Adapted bodies: none known. The origin check reports NiPoint3::operator*= (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90, MIT); NiPoint3::operator+ (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, MIT); NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33, MIT); NiPoint3::operator[] (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:6, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140900000_b_f2.cpp:515 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_a_f5.cpp:40 resembles NiAlphaProperty::GetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_f_o2.cpp:652 resembles BSShaderProperty::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142104d50.cpp:162 resembles Abs (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSUtilityShader_15673f0.h"

namespace
{
    constexpr std::uint32_t kPerGeometrySlot = 2;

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

    inline void SetStencilMode(std::uint32_t a_mode, std::uint32_t a_reference)
    {
        if (g_shadowState.stencilMode != a_mode || g_shadowState.stencilReference != a_reference) {
            g_shadowState.stencilMode = a_mode;
            g_shadowState.stencilReference = a_reference;
            g_shadowState.updateFlags |= 8;
        }
    }

    inline void SetDepthBias(std::uint32_t a_bias)
    {
        if (g_shadowState.depthBias != a_bias) {
            g_shadowState.depthBias = a_bias;
            g_shadowState.updateFlags |= 0x40;
        }
    }

    inline void SetBlendWriteMode(std::uint32_t a_mode)
    {
        if (g_shadowState.blendModeExtra != a_mode) {
            g_shadowState.blendModeExtra = a_mode;
            g_shadowState.updateFlags |= 0x80;
        }
    }

    inline void SetTexture(std::uint32_t a_index, RendererTexture* a_texture)
    {
        void* const resource = a_texture ? a_texture->resource : nullptr;
        if (g_shadowState.textures[a_index] != resource) {
            g_shadowState.textureModified |= 1 << a_index;
            g_shadowState.textures[a_index] = resource;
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

    inline float Saturate(float a_value)
    {
        const float capped = a_value < 1.0f ? a_value : 1.0f;
        return capped > 0.0f ? capped : 0.0f;
    }

    // Maps a view-space depth to the depth buffer's range.
    inline float ProjectDepth(float a_viewDepth, float a_far, float a_near)
    {
        return (a_viewDepth * a_far - a_far * a_near) / ((a_far - a_near) * a_viewDepth);
    }

    inline float ClampUnit(float a_value)
    {
        if (a_value > 1.0f) {
            return 1.0f;
        }
        return a_value >= 0.0f ? a_value : 0.0f;
    }

    inline float Abs(float a_value)
    {
        return a_value >= 0.0f ? a_value : -a_value;
    }

    // Approximate square root by one Newton step on the reciprocal root.
    inline float FastSqrt(float a_value)
    {
        const float half = a_value * 0.5f;
        union
        {
            float        f;
            std::int32_t i;
        } conv;
        conv.f = a_value;
        conv.i = 0x5F3759DF - (conv.i >> 1);
        const float y = conv.f;
        return (1.5f - half * y * y) * y * a_value;
    }

    // Writes the depth bias of a shadow light to both stages.
    inline void SetLightBias(const BSShadowLight* a_light, ConstantGroup* a_vertexGroup, ConstantGroup* a_pixelGroup)
    {
        const VertexShader* const vertexShader = g_currentVertexShader;
        const PixelShader* const pixelShader = g_currentPixelShader;
        const float bias = a_light->lodFade ? g_lodDepthBias : 100000000.0f;
        a_vertexGroup->GetConstant(vertexShader->constantTable, 5)[0] = bias;
        a_pixelGroup->GetConstant(pixelShader->constantTable, 8)[2] = bias;
    }
}

// Writes the per-geometry constants of a utility pass and sets its render states.
void BSUtilityShader::SetupGeometry(BSRenderPass* a_pass, std::uint32_t)
{
    VertexShader* const vertexShader = g_currentVertexShader;
    PixelShader* const pixelShader = g_currentPixelShader;
    ConstantGroup* const vertexGroup = vertexShader->GetConstantGroup(kPerGeometrySlot);
    vertexGroup->Map();
    ConstantGroup* pixelGroup;
    if (pixelShader) {
        pixelGroup = pixelShader->GetConstantGroup(kPerGeometrySlot);
        pixelGroup->Map();
    } else {
        pixelGroup = nullptr;
    }

    BSGeometry* const geometry = a_pass->geometry;
    BSShaderProperty* const property = a_pass->shaderProperty;
    BSEffectShaderData* effectData = nullptr;
    const NiTransform& worldTransform = geometry->world;
    D3DXMATRIX world;
    if (!(currentTechnique & kSkinned)) {
        if (geometry->AsParticlesGeom()) {
            NiTransform transform;
            transform = worldTransform;
            const NiBound bound = geometry->modelBound;
            const NiPoint3& center = bound.center;
            transform.translate = transform * center;
            Function15170c0(&world, &transform);
        } else {
            Function15170c0(&world, &worldTransform);
        }
        D3DXMatrixTranspose(vertexGroup->GetConstant(vertexShader->constantTable, 0), &world);
    }

    if (currentTechnique & kShadow) {
        const auto* const light = static_cast<const BSShadowLight*>(a_pass->GetSceneLights()[0]);
        Function1568080(a_pass, 0);
        Function1568300(a_pass, 0, pixelGroup);
        SetLightBias(light, vertexGroup, pixelGroup);
        if (currentTechnique & kShadowRadius) {
            pixelGroup->GetConstant(pixelShader->constantTable, 8)[0] = light->light->radius.x;
        } else if (currentTechnique & kShadowRange) {
            pixelGroup->GetConstant(pixelShader->constantTable, 8)[0] = light->depthRange;
        }

        if (!(currentTechnique & kDirectionalShadow)) {
            g_renderer.SetScissorRect(light->scissorLeft, light->scissorBottom, light->scissorRight - light->scissorLeft, light->scissorTop - light->scissorBottom);
            const NiPoint3 toLight = light->light->world.translate - g_worldCamera->world.translate;
            const NiMatrix3& rotate = g_worldCamera->world.rotate;
            const float distance = toLight.x * rotate.entry[0][0] + toLight.y * rotate.entry[1][0] + toLight.z * rotate.entry[2][0] + light->light->radius.x;
            const float limit = light->lodFade ? g_lodDepthLimit : 10000.0f;
            float depth = ProjectDepth(limit < distance ? limit : distance, g_shadowCamera->farPlane, g_shadowCamera->nearPlane);
            depth = ClampUnit(depth);
            vertexGroup->GetConstant(vertexShader->constantTable, 5)[2] = depth;
        }

        if (a_pass->accumulationHint == BSRenderPass::kStencilFade) {
            const float fade = (a_pass->lodMode & 0x80) > 0 ? property->fadeNode->unk14C : property->fadeNode->currentFade;
            SetStencilMode(11, static_cast<std::uint8_t>(static_cast<std::uint32_t>(fade * 31.0f)));
        }
    } else if ((currentTechnique & (kEmittance | kLocalMap)) != kLocalMap) {
        if (currentTechnique & kEffectTexture) {
            effectData = property->effectData;
            if (effectData && effectData->baseTexture) {
                SetTexture(0, effectData->baseTexture->rendererTexture);
                SetTextureAddressMode(0, 3);
                SetTextureFilterMode(0, 3);
                SetDepthBias(1);
                SetDepthMode(3);
                const std::uint32_t previousMode = g_shadowState.blendModeExtra;
                g_savedBlendWriteMode = previousMode;
                if (previousMode != 0) {
                    g_shadowState.blendModeExtra = 0;
                    g_shadowState.updateFlags |= 0x80;
                }
            }
        }

        if ((currentTechnique & (kShadow | kNormals)) == kNormals) {
            D3DXMATRIX shapeWorld;
            Function15170c0(&shapeWorld, &worldTransform);
            D3DXMatrixTranspose(vertexGroup->GetConstant(vertexShader->constantTable, 0), &shapeWorld);
        }

        if ((currentTechnique & (kClipHeight | kEnvironment)) == (kClipHeight | kEnvironment)) {
            SetStencilMode(1, 0xFF);
            SetBlendWriteMode(0);
            SetDepthMode(0);
            vertexGroup->GetConstant(vertexShader->constantTable, 7)[0] = g_clipHeight;
            g_renderer.Function1010220(pixelShader);
        } else {
            if (currentTechnique & kEnvironment) {
                float* const eyePosition = vertexGroup->GetConstant(vertexShader->constantTable, 2);
                if (currentTechnique & kEyePosition) {
                    D3DXMATRIX inverseWorld;
                    Functionfdeec0(worldTransform, false, inverseWorld);
                    D3DXVec3TransformCoord(reinterpret_cast<NiPoint3*>(eyePosition), &BSShaderAccumulator::GetCurrentAccumulator()->eyePosition, &inverseWorld);
                }
                eyePosition[3] = static_cast<const BSLightingShaderProperty*>(property)->envmapLODFade;
            }

            if (pixelShader) {
                if (currentTechnique & kDebugColor) {
                    float value = a_pass->extraParam;
                    if (g_overdrawColors && (g_renderMode == 0x10 || g_renderMode == 0x11)) {
                        SetBlendWriteMode(0);
                    }
                    if (g_debugMode == 10) {
                        BSFadeNode* const fadeNode = property->fadeNode;
                        const BSShaderAccumulator* const accumulator = BSShaderAccumulator::GetCurrentAccumulator();
                        std::uint32_t count = 0;
                        accumulator->fadeNodeMap.GetAt(fadeNode, count);
                        value = count * 255.0f / accumulator->fadeNodeCount;
                    }
                    float* const color = pixelGroup->GetConstant(pixelShader->constantTable, 2);
                    color[0] = Saturate((value - 128.0f) * (1.0f / 127.0f));
                    color[1] = Saturate((128.0f - value) * (1.0f / 128.0f));
                    color[2] = Saturate((128.0f - Abs(value - 128.0f)) * (1.0f / 128.0f));
                    color[3] = 1.0f;
                } else if (currentTechnique & kSilhouette) {
                    float* const color = pixelGroup->GetConstant(pixelShader->constantTable, 2);
                    const NiColorA silhouette = BSShaderAccumulator::GetCurrentAccumulator()->silhouetteColor;
                    color[0] = silhouette.red;
                    color[1] = silhouette.green;
                    color[2] = silhouette.blue;
                    color[3] = 1.0f;
                }
            }
        }
    }

    if (currentTechnique & kTreeAnimation) {
        float* const treeParameters = vertexGroup->GetConstant(vertexShader->constantTable, 6);
        BSFadeNode* const fadeNode = property->fadeNode;
        const BSLeafAnimNode* const leafNode = fadeNode != g_defaultFadeNode && fadeNode ? fadeNode->AsLeafAnimNode() : nullptr;
        treeParameters[0] = leafNode ? leafNode->runningTime * 6.0f : 0.0f;
        treeParameters[1] = g_shadowSceneNode->windMagnitude;
        const float distance = leafNode ? FastSqrt(leafNode->sqrDistanceToCamera) : 0.0f;
        const float fadeStart = g_leafFadeStart;
        const float fadeEnd = g_leafFadeEnd;
        const float amplitude = leafNode ? leafNode->leafAmplitudeRefr : 1.0f;
        const float fade = (1.0f - (distance - fadeStart) / (fadeEnd - fadeStart)) * amplitude;
        const float raised = fade > 0.0f ? fade : 0.0f;
        treeParameters[2] = raised < amplitude ? raised : amplitude;
        treeParameters[3] = leafNode ? leafNode->leafFrequency : 1.0f;
    }

    const NiAlphaProperty* const alphaProperty = a_pass->GetAlphaProperty();
    if (pixelShader && ((alphaProperty && alphaProperty->GetAlphaBlending()) || (currentTechnique & kAlphaTest) || (currentTechnique & (kFade | kLocalMap)) == kFade)) {
        float* const alphaParameters = pixelGroup->GetConstant(pixelShader->constantTable, 0);
        if (currentTechnique & kEmittance) {
            const NiColor* const emittanceColor = static_cast<const BSEffectShaderProperty*>(property)->emittanceColor;
            float* const propertyColor = pixelGroup->GetConstant(pixelShader->constantTable, 4);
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
        }

        if (effectData) {
            alphaParameters[0] = effectData->alphaThreshold * (1.0f / 255.0f);
        } else if (alphaProperty) {
            if (alphaProperty->GetAlphaBlending()) {
                alphaParameters[0] = 254.0f / 255.0f;
            } else {
                alphaParameters[0] = alphaProperty->alphaThreshold * (1.0f / 255.0f) + 0.0039215293f;
                if (alphaProperty->alphaThreshold == 4) {
                    alphaParameters[0] += 1.0f / 255.0f;
                }
            }
        }

        if ((currentTechnique & (kFade | kLocalMap)) == kFade) {
            if (property->HasFlag(1ull << 14) || property->HasFlag(1ull << 46)) {
                alphaParameters[3] = static_cast<const BSLightingShaderProperty*>(property)->unk108;
            } else {
                alphaParameters[3] = property->fadeNode->currentFade * property->alpha;
            }
            if ((a_pass->lodMode & 0x80) > 0) {
                alphaParameters[3] *= property->fadeNode->unk14C;
            }
        }
    }

    if (pixelShader) {
        vertexGroup->Unmap();
        pixelGroup->Unmap();
        g_context->VSSetConstantBuffers(kPerGeometrySlot, 1, &vertexGroup->buffer);
        g_context->PSSetConstantBuffers(kPerGeometrySlot, 1, &pixelGroup->buffer);
    } else {
        vertexGroup->Unmap();
        g_context->VSSetConstantBuffers(kPerGeometrySlot, 1, &vertexGroup->buffer);
    }
}
