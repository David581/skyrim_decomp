// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CalculateAndDrawShadowCasterLights, CreateRenderTarget, UpdateDepthStencilRenderTarget, UpdateCubeMapRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24); the body only fills render target tables
// RenderTargetProperties, DepthStencilTargetProperties, CubeMapRenderTargetProperties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG types the last two bytes as one word
// RenderTargetTable, g_*, Function15550d0: GUESS(low); shapes measured from the listing
#pragma once

#include <cstdint>

struct RenderTargetProperties
{
    std::uint32_t width;  // 00
    std::uint32_t height;  // 04
    std::uint32_t format;  // 08
    bool copyable;  // 0C
    bool supportUnorderedAccess;  // 0D
    bool allowMipGeneration;  // 0E
    bool unk0F;  // 0F
    std::int32_t mipLevel;  // 10
    std::uint32_t textureTarget;  // 14
    bool unk18;  // 18
    bool unk19;  // 19
};
static_assert(sizeof(RenderTargetProperties) == 0x1C, "RenderTargetProperties size");

struct DepthStencilTargetProperties
{
    std::uint32_t width;  // 00
    std::uint32_t height;  // 04
    std::uint32_t arraySize;  // 08
    bool unk0C;  // 0C
    bool stencil;  // 0D
    bool use16BitsDepth;  // 0E
};
static_assert(sizeof(DepthStencilTargetProperties) == 0x10, "DepthStencilTargetProperties size");

struct CubeMapRenderTargetProperties
{
    std::uint32_t width;  // 00
    std::uint32_t height;  // 04
    std::uint32_t format;  // 08
};
static_assert(sizeof(CubeMapRenderTargetProperties) == 0xC, "CubeMapRenderTargetProperties size");

class RenderTargetTable
{
public:
    void CreateRenderTarget(std::uint32_t a_target, const RenderTargetProperties* a_properties);
    void UpdateDepthStencilRenderTarget(std::uint32_t a_target, const DepthStencilTargetProperties* a_properties);
    void UpdateCubeMapRenderTarget(std::uint32_t a_target, const CubeMapRenderTargetProperties* a_properties);
};

// The first call hands a global settings record to an out-of-line initialiser.
struct RenderTargetSettings
{
    std::uint32_t unknown00;
};

void Function15550d0(RenderTargetSettings* a_settings);

extern RenderTargetTable g_renderTargetTable;
extern RenderTargetSettings g_renderTargetSettings;
extern std::uint32_t g_renderWidth;
extern std::uint32_t g_renderHeight;
extern std::uint32_t g_resolutionScale;
extern bool g_lowPrecisionTargets;
extern const std::uint32_t g_noiseTextureWidth;
extern std::uint32_t g_downscaleDivisor;
extern std::uint32_t g_defaultTargetWidth;
extern std::uint32_t g_defaultTargetHeight;
extern std::uint32_t g_wideTargetWidth;
extern std::uint32_t g_wideTargetHeight;
extern std::uint32_t g_mipLevelCount;
extern std::uint32_t g_shadowMapResolution;
extern std::uint32_t g_depthArraySize;
extern bool g_depth16Bit;
extern bool g_targetOptionA;
extern bool g_targetOptionB;
extern bool g_targetOptionAll;
extern bool g_targetOptionD;
extern bool g_targetOptionE;
extern bool g_targetOptionF;
extern bool g_targetOptionG;

void CalculateAndDrawShadowCasterLights();
