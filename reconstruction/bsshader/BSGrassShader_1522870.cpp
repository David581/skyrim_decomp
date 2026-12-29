// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's own strings; the pinned image listing; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1522870 BSGrassShader::SetupGeometry
// Adapted bodies: none known. The origin check reports NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSGrassShader_1522870.h"

#include <algorithm>
#include <cstring>

namespace
{
    constexpr float         kTwoPi = 6.28318f;
    constexpr float         kWindTimeScale = 1.0f / 600.0f;
    constexpr std::uint32_t kGeometryGroup = 2;
    constexpr std::uint32_t kFadeSlot = 8;
    constexpr std::uint32_t kMaxInstanceGroups = 960;
    constexpr float         kMaxWindSpeed = 60.0f;

    // Builds a matrix from a transform, without moving it to the camera.
    inline void ToMatrix(D3DXMATRIX& a_out, const NiTransform& a_transform)
    {
        a_out.m[0][0] = a_transform.rotate.entry[0][0] * a_transform.scale;
        a_out.m[0][1] = a_transform.rotate.entry[1][0] * a_transform.scale;
        a_out.m[0][2] = a_transform.rotate.entry[2][0] * a_transform.scale;
        a_out.m[1][0] = a_transform.rotate.entry[0][1] * a_transform.scale;
        a_out.m[1][1] = a_transform.rotate.entry[1][1] * a_transform.scale;
        a_out.m[1][2] = a_transform.rotate.entry[2][1] * a_transform.scale;
        a_out.m[2][0] = a_transform.rotate.entry[0][2] * a_transform.scale;
        a_out.m[2][1] = a_transform.rotate.entry[1][2] * a_transform.scale;
        a_out.m[2][2] = a_transform.rotate.entry[2][2] * a_transform.scale;
        a_out.m[3][0] = a_transform.translate.x;
        a_out.m[3][1] = a_transform.translate.y;
        a_out.m[3][2] = a_transform.translate.z;
        a_out.m[0][3] = 0.0f;
        a_out.m[1][3] = 0.0f;
        a_out.m[2][3] = 0.0f;
        a_out.m[3][3] = 1.0f;
    }
}

// Fills the current and the previous matrices of a grass block.
inline void BSGrassShader::SetTransforms(const NiTransform& a_world)
{
    D3DXMATRIX world;
    Function15170c0(&world, &a_world);
    D3DXMatrixMultiplyTranspose(&g_grassConstants.worldViewProj, &world, &g_viewProjection);
    D3DXMatrixMultiplyTranspose(&g_grassConstants.worldView, &world, &g_view);
    D3DXMatrixTranspose(&g_grassConstants.world, &world);

    const float x = g_posAdjust.x;
    const float y = g_posAdjust.y;
    const float z = g_posAdjust.z;
    g_posAdjust.x = g_previousPosAdjust.x;
    g_posAdjust.y = g_previousPosAdjust.y;
    g_posAdjust.z = g_previousPosAdjust.z;

    D3DXMATRIX previousWorld;
    Function15170c0(&previousWorld, &a_world);
    D3DXMatrixTranspose(&g_grassConstants.previousWorld, &previousWorld);

    g_posAdjust.x = x;
    g_posAdjust.y = y;
    g_posAdjust.z = z;
}

// Fills and binds the constants of one grass block: matrices, sun, wind and fades.
void BSGrassShader::SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags)
{
    BSGrassShaderProperty* const property = a_pass->shaderProperty;
    auto* const                  geometry = static_cast<BSMultiStreamInstanceTriShape*>(a_pass->geometry);
    const NiTransform&           world = geometry->world;

    ConstantGroup& vertexGroup = g_currentVertexShader->constantGroups[kGeometryGroup];
    vertexGroup.Map();
    ConstantGroup& pixelGroup = g_currentPixelShader->constantGroups[kGeometryGroup];
    pixelGroup.Map();

    SetTransforms(world);

    if (g_20d68f5) {
        g_grassConstants.ambientColor = NiColor(1.0f, 1.0f, 1.0f);
        g_grassConstants.dirLightColor = NiColor(0.0f, 0.0f, 0.0f);
        g_grassConstants.dirLightDirection = NiPoint3(1.0f, 0.0f, 0.0f);
    } else {
        const NiDirectionalLight* const light = static_cast<NiDirectionalLight*>(g_shadowSceneNode->sunLight->light);
        NiPoint3                        direction;
        direction = light->worldDir;
        memcpy_s(&g_grassConstants.ambientColor, sizeof(NiColor), &light->ambient, sizeof(NiColor));
        memcpy_s(&g_grassConstants.dirLightColor, sizeof(NiColor), &light->diffuse, sizeof(NiColor));
        g_grassConstants.dirLightDirection = -direction;
    }

    g_grassConstants.alphaParam1 = g_alphaParam1;
    g_grassConstants.alphaParam2 = g_alphaParam2;

    const float windTimer = g_windTime * kWindTimeScale * kTwoPi * property->wavePeriod;
    const float windSpeed = g_windSpeed < kMaxWindSpeed ? g_windSpeed : kMaxWindSpeed;
    g_grassConstants.windVector.z = windSpeed * g_windGrassMultiplier.GetFloat();

    // The wind blows along the world's y axis; the shader wants it in the block's own space.
    D3DXMATRIX matrix;
    ToMatrix(matrix, world);
    D3DXMATRIX inverse;
    D3DXMatrixInverse(&inverse, nullptr, &matrix);
    NiPoint3 wind(0.0f, 1.0f, 0.0f);
    NiPoint3 localWind;
    D3DXVec3TransformNormal(&localWind, &wind, &inverse);
    D3DXVec3Normalize(&wind, &localWind);
    g_grassConstants.windVector.x = wind.x;
    g_grassConstants.windVector.y = wind.y;
    g_grassConstants.windTimer = windTimer;

    if (!g_3331f75) {
        if (!(a_renderFlags & kKeepWindTimer)) {
            const float previous = property->previousWindTimer;
            property->previousWindTimer = windTimer;
            g_grassConstants.previousWindTimer = previous;
        } else {
            g_grassConstants.previousWindTimer = windTimer;
        }
    }

    if (property->HasFlag(BSGrassShaderProperty::kUniformScale)) {
        g_grassConstants.scaleMask = NiPoint3(1.0f, 1.0f, 1.0f);
    } else {
        g_grassConstants.scaleMask = NiPoint3(0.0f, 0.0f, 1.0f);
    }
    g_grassConstants.shadowClampValue = g_shadowClampValue.GetFloat();

    memcpy_s(vertexGroup.data, sizeof(GrassConstants), &g_grassConstants, sizeof(GrassConstants));
    memcpy_s(pixelGroup.data, sizeof(GrassConstants), &g_grassConstants, sizeof(GrassConstants));

    vertexGroup.Unmap();
    g_context->VSSetConstantBuffers(kGeometryGroup, 1, &vertexGroup.buffer);
    pixelGroup.Unmap();
    g_context->PSSetConstantBuffers(kGeometryGroup, 1, &pixelGroup.buffer);

    // Each instance group has a fade value; they go into a buffer of their own.
    {
        const std::uint32_t count = std::min(geometry->instanceGroups.size, kMaxInstanceGroups);
        property->EnsureScaleCount(count);
        float* data = nullptr;
        void** buffer = g_renderer.Allocate((count + 3) / 4, &data, kFadeSlot);
        for (std::uint32_t i = 0; i < count; ++i) {
            data[i] = property->scales.data[i];
        }
        if (*buffer) {
            g_context->Unmap(*buffer, 0);
        }
        g_context->VSSetConstantBuffers(kFadeSlot, 1, buffer);
    }
}
