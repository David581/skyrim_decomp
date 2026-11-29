// Near miss: 97.23% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// The body only fills the render target tables; the published name is kept for the hash.
// Adapted bodies: none
// 0x153b680 CalculateAndDrawShadowCasterLights
#include <intrin.h>

#include "include/153b680/FreeFunction_153b680.h"


// CalculateAndDrawShadowCasterLights: CRASHLOGGER_PDB(59818@2026.10.24)
void CalculateAndDrawShadowCasterLights()
{
    Function15550d0(&g_renderTargetSettings);
    std::uint32_t width = g_renderWidth;
    std::uint32_t height = g_renderHeight;
    std::uint32_t scaledWidth = g_resolutionScale * width >> 2;
    std::uint32_t scaledHeight = g_resolutionScale * height >> 2;

    RenderTargetProperties normals = { width, height, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties scaled = { scaledWidth, scaledHeight, 0x1C, false, false, false, false, -1, 0, true, false };
    std::uint32_t colorFormat = g_lowPrecisionTargets ? 0xA : 0x1A;
    RenderTargetProperties mainCopy = { width, height, colorFormat, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties main = { width, height, colorFormat, false, false, false, false, -1, 0, true, false };
    main.copyable = true;
    RenderTargetProperties mainAlpha = mainCopy;
    std::uint32_t quarterWidth = width >> 2;
    std::uint32_t quarterHeight = height >> 2;
    RenderTargetProperties quarterColor = { quarterWidth, quarterHeight, colorFormat, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties quarterColorUav = { quarterWidth, quarterHeight, colorFormat, false, true, false, false, -1, 0, true, false };
    RenderTargetProperties lumaProps = { width, height, 0x36, false, true, false, false, -1, 0, true, false };
    RenderTargetProperties quarterUav = { quarterWidth, quarterHeight, 0x1C, false, true, false, false, -1, 0, true, false };
    RenderTargetProperties motionProps;
    motionProps = { width, height, 0x31, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties plainProps = { width, height, 0x1C, false, false, false, false, -1, 0, true, false };
    std::uint32_t halfWidth = width >> 1;
    std::uint32_t halfHeight = height >> 1;
    RenderTargetProperties halfProps = { halfWidth, halfHeight, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties halfBlurProps = { halfWidth, halfHeight, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties squareProps = { height, height, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties depthColorProps = { width, height, 0x22, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties noiseProps = { g_noiseTextureWidth, 1, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties refractionProps = { width, height, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties normalProps = { width, height, 0x1C, false, false, false, false, -1, 0, true, false };
    RenderTargetProperties uavColorProps = { width, height, 0x1A, false, true, false, false, -1, 0, true, false };

    g_renderTargetTable.CreateRenderTarget(1, &main);
    g_renderTargetTable.CreateRenderTarget(0x70, &motionProps);
    g_renderTargetTable.CreateRenderTarget(0x71, &uavColorProps);
    g_renderTargetTable.CreateRenderTarget(2, &mainCopy);
    g_renderTargetTable.CreateRenderTarget(3, &mainAlpha);
    g_renderTargetTable.CreateRenderTarget(4, &normalProps);
    g_renderTargetTable.CreateRenderTarget(5, &normalProps);

    RenderTargetProperties downscaled = normalProps;
    downscaled.supportUnorderedAccess = true;
    downscaled.height = normalProps.height / g_downscaleDivisor;
    downscaled.width = normalProps.width / g_downscaleDivisor;
    g_renderTargetTable.CreateRenderTarget(6, &downscaled);

    g_renderTargetTable.CreateRenderTarget(7, &depthColorProps);
    g_renderTargetTable.CreateRenderTarget(0xD, &normals);
    g_renderTargetTable.CreateRenderTarget(0x16, &quarterColorUav);
    g_renderTargetTable.CreateRenderTarget(0x17, &quarterUav);
    g_renderTargetTable.CreateRenderTarget(0x18, &quarterColor);
    g_renderTargetTable.CreateRenderTarget(0x12, &scaled);
    g_renderTargetTable.CreateRenderTarget(0xE, &plainProps);
    g_renderTargetTable.CreateRenderTarget(0x10, &halfProps);
    g_renderTargetTable.CreateRenderTarget(0x11, &halfBlurProps);
    g_renderTargetTable.CreateRenderTarget(0x13, &plainProps);
    g_renderTargetTable.CreateRenderTarget(0x14, &plainProps);

    RenderTargetProperties cascadeProps = { 0x200, 0x200, 0x1C, false, false, false, false, -1, 0, true, false };
    g_renderTargetTable.CreateRenderTarget(0xF, &cascadeProps);
    g_renderTargetTable.CreateRenderTarget(0x28, &noiseProps);
    g_renderTargetTable.CreateRenderTarget(0x29, &normals);
    g_renderTargetTable.CreateRenderTarget(0x2A, &normals);
    g_renderTargetTable.CreateRenderTarget(0x2B, &lumaProps);
    g_renderTargetTable.CreateRenderTarget(0x2C, &lumaProps);
    g_renderTargetTable.CreateRenderTarget(0x2D, &lumaProps);
    normals.supportUnorderedAccess = true;
    g_renderTargetTable.CreateRenderTarget(0x2E, &normals);

    if (g_targetOptionA) {
        g_renderTargetTable.CreateRenderTarget(0x44, &refractionProps);
        g_renderTargetTable.CreateRenderTarget(0x46, &refractionProps);
        g_renderTargetTable.CreateRenderTarget(0x48, &refractionProps);
        g_renderTargetTable.CreateRenderTarget(0x4A, &refractionProps);
        if (g_targetOptionB || g_targetOptionAll) {
            RenderTargetProperties halfColor = { halfWidth, halfHeight, 0x1A, false, false, false, false, -1, 0, true, false };
            g_renderTargetTable.CreateRenderTarget(0x45, &halfColor);
            g_renderTargetTable.CreateRenderTarget(0x47, &halfColor);
            g_renderTargetTable.CreateRenderTarget(0x49, &halfColor);
        }
    }
    g_renderTargetTable.CreateRenderTarget(0x3E, &normals);
    g_renderTargetTable.CreateRenderTarget(0x40, &normals);
    g_renderTargetTable.CreateRenderTarget(0x42, &normals);

    {
        RenderTargetProperties ssrProps = { width, height, 0x29, false, true, true, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x31, &ssrProps);
    }

    {
        RenderTargetProperties cubeProps = { halfWidth, halfHeight, 0x1C, false, false, false, false, -1, 0, true, false };
        if (g_targetOptionD || g_targetOptionAll) {
            g_renderTargetTable.CreateRenderTarget(0x2F, &cubeProps);
            g_renderTargetTable.CreateRenderTarget(0x3F, &cubeProps);
            g_renderTargetTable.CreateRenderTarget(0x41, &cubeProps);
            g_renderTargetTable.CreateRenderTarget(0x43, &cubeProps);
        }
    }

    std::uint32_t mipLevels = 0;
    if (g_renderHeight >= 1) {
        std::uint32_t bit = 1;
        do {
            ++mipLevels;
            bit = _rotl(bit, 1);  // doubling by rotation: the size is always below the top bit, so the loop ends
        } while (g_renderHeight >= bit);
    }
    std::uint32_t widthBits = 0;
    if (g_renderWidth >= 1) {
        std::uint32_t bit = 1;
        do {
            ++widthBits;
            bit = _rotl(bit, 1);  // doubling by rotation: the size is always below the top bit, so the loop ends
        } while (g_renderWidth >= bit);
    }
    mipLevels = widthBits > mipLevels ? widthBits : mipLevels;
    mipLevels = mipLevels > 12 ? 12 : mipLevels;
    g_mipLevelCount = mipLevels;
    for (std::uint32_t i = 0; i < g_mipLevelCount; ++i) {
        std::uint32_t mipWidth = width >> i;
        std::uint32_t mipHeight = height >> i;
        if (!mipHeight && !mipWidth) {
            g_mipLevelCount = i;
            break;
        }
        RenderTargetProperties mipProps = { mipWidth == 0 ? 1 : mipWidth, mipHeight == 0 ? 1 : mipHeight, 0x29, false, true, false, false, -1, 0, true, false };
        mipProps.mipLevel = static_cast<std::int32_t>(i);
        mipProps.textureTarget = 0x31;
        g_renderTargetTable.CreateRenderTarget(0x32 + i, &mipProps);
    }

    DepthStencilTargetProperties mainDepth = { width, height, 1, false, true, false };
    mainDepth.unk0C = true;
    g_renderTargetTable.UpdateDepthStencilRenderTarget(0, &mainDepth);
    g_renderTargetTable.UpdateDepthStencilRenderTarget(1, &mainDepth);

    {
        std::uint32_t shadowSize = g_shadowMapResolution;
        DepthStencilTargetProperties shadowDepth = { shadowSize, shadowSize, g_depthArraySize, false, false, g_depth16Bit };
        g_renderTargetTable.UpdateDepthStencilRenderTarget(2, &shadowDepth);
        DepthStencilTargetProperties smallDepth = { shadowSize >> 3, shadowSize >> 3, g_depthArraySize, false, false, g_depth16Bit };
        g_renderTargetTable.UpdateDepthStencilRenderTarget(3, &smallDepth);
        shadowDepth.arraySize = 8;
        g_renderTargetTable.UpdateDepthStencilRenderTarget(4, &shadowDepth);
    }
    {
        CubeMapRenderTargetProperties cubeMap = { 0x200, 0x200, 0xA };
        g_renderTargetTable.UpdateCubeMapRenderTarget(0, &cubeMap);
    }
    {
        DepthStencilTargetProperties bookDepth = { 0x200, 0x200, 1, false, true, false };
        bookDepth.unk0C = true;
        g_renderTargetTable.UpdateDepthStencilRenderTarget(6, &bookDepth);
    }
    {
        RenderTargetProperties bookProps = { 0x200, 0x200, 0xA, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(8, &bookProps);
        g_renderTargetTable.CreateRenderTarget(9, &bookProps);
    }
    {
        DepthStencilTargetProperties postDepth = { width, height, 1, false, true, false };
        g_renderTargetTable.UpdateDepthStencilRenderTarget(7, &postDepth);
    }
    {
        RenderTargetProperties halfProps2 = { halfWidth, halfHeight, 0x3D, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0xC, &halfProps2);
    }
    g_renderTargetTable.CreateRenderTarget(0x19, &quarterUav);

    std::uint32_t mipWidth = width;
    std::uint32_t mipHeight = height;
    std::uint32_t index = 0x1A;
    while (mipWidth > 2 || mipHeight > 2) {
        mipWidth = (mipWidth & 3) == 0 ? mipWidth / 4 : mipWidth / 4 + 1;
        if (mipWidth < 2) {
            mipWidth = 2;
        }
        mipHeight = (mipHeight & 3) == 0 ? mipHeight / 4 : mipHeight / 4 + 1;
        if (mipHeight < 2) {
            mipHeight = 2;
        }
        RenderTargetProperties chainProps = { mipWidth, mipHeight, mainCopy.format, false, true, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(index, &chainProps);
        if (mipHeight == 2 && mipWidth == 2) {
            g_renderTargetTable.CreateRenderTarget(index + 2, &chainProps);
        }
        if (index == 0x1C && (g_targetOptionE || g_targetOptionAll)) {
            DepthStencilTargetProperties chainDepth = { mipWidth, mipHeight, 1, false, true, false };
            g_renderTargetTable.UpdateDepthStencilRenderTarget(5, &chainDepth);
        }
        ++index;
    }

    RenderTargetProperties lastProps = { 1, 1, mainCopy.format, false, false, false, false, -1, 0, true, false };
    g_renderTargetTable.CreateRenderTarget(index, &lastProps);
    g_renderTargetTable.CreateRenderTarget(index + 2, &lastProps);

    RenderTargetProperties aspectProps = { 0, 0, 0x1C, false, false, false, false, -1, 0, true, false };
    float aspect = static_cast<float>(g_renderHeight) / static_cast<float>(g_renderWidth);
    bool narrow = aspect < 0.75f;
    aspectProps.width = narrow ? g_wideTargetWidth : g_defaultTargetWidth;
    aspectProps.height = narrow ? g_wideTargetHeight : g_defaultTargetHeight;
    aspectProps.copyable = true;
    aspectProps.unk0F = true;
    g_renderTargetTable.CreateRenderTarget(0x4B, &aspectProps);

    {
        RenderTargetProperties skyProps = { width, height, 0x1C, false, false, false, true, -1, 0, true, true };
        g_renderTargetTable.CreateRenderTarget(0x4C, &skyProps);
    }

    if (g_targetOptionF) {
        RenderTargetProperties halfColor = { halfWidth, halfHeight, 0x1A, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x4E, &halfColor);
        g_renderTargetTable.CreateRenderTarget(0x4D, &halfColor);
        RenderTargetProperties quarterColor2 = { halfWidth >> 1, halfHeight >> 1, 0x1A, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x50, &quarterColor2);
        g_renderTargetTable.CreateRenderTarget(0x4F, &quarterColor2);
    }

    {
        RenderTargetProperties fullProps = { width, height, 0x1C, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x51, &fullProps);
        g_renderTargetTable.CreateRenderTarget(0x52, &fullProps);
        g_renderTargetTable.CreateRenderTarget(0x53, &fullProps);
        g_renderTargetTable.CreateRenderTarget(0x54, &fullProps);
        if (g_targetOptionG || g_targetOptionAll) {
            g_renderTargetTable.CreateRenderTarget(0x56, &fullProps);
            g_renderTargetTable.CreateRenderTarget(0x57, &fullProps);
            g_renderTargetTable.CreateRenderTarget(0x55, &motionProps);
        }
    }

    {
        RenderTargetProperties snowProps = { width, height, 0x18, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x58, &mainCopy);
        g_renderTargetTable.CreateRenderTarget(0x59, &snowProps);
        g_renderTargetTable.CreateRenderTarget(0x5A, &snowProps);
    }
    g_renderTargetTable.CreateRenderTarget(0x5B, &quarterColor);
    g_renderTargetTable.CreateRenderTarget(0x5C, &quarterColorUav);
    g_renderTargetTable.CreateRenderTarget(0x5D, &quarterColorUav);

    {
        std::uint32_t sixteenthWidth = width >> 4;
        RenderTargetProperties lensA = { sixteenthWidth, quarterHeight, colorFormat, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x5E, &lensA);
        g_renderTargetTable.CreateRenderTarget(0x5F, &lensA);
        g_renderTargetTable.CreateRenderTarget(0x60, &lensA);
        g_renderTargetTable.CreateRenderTarget(0x61, &lensA);
        RenderTargetProperties lensB = { width >> 5, quarterHeight, colorFormat, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x62, &lensB);
        g_renderTargetTable.CreateRenderTarget(0x63, &lensB);
        g_renderTargetTable.CreateRenderTarget(0x64, &lensB);
        g_renderTargetTable.CreateRenderTarget(0x65, &lensB);
        RenderTargetProperties lensC = { sixteenthWidth, height >> 4, colorFormat, false, false, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x66, &lensC);
        g_renderTargetTable.CreateRenderTarget(0x67, &lensC);
        g_renderTargetTable.CreateRenderTarget(0x68, &lensC);
    }

    {
        DepthStencilTargetProperties lensDepth = { height, height, 1, false, true, false };
        lensDepth.arraySize = 4;
        g_renderTargetTable.UpdateDepthStencilRenderTarget(9, &lensDepth);
    }
    for (std::uint32_t i = 0; i < 4; ++i) {
        g_renderTargetTable.CreateRenderTarget(0x69 + i, &squareProps);
    }

    {
        RenderTargetProperties reflectProps = { downscaled.width, downscaled.height, 0xA, false, true, false, false, -1, 0, true, false };
        g_renderTargetTable.CreateRenderTarget(0x6D, &reflectProps);
        g_renderTargetTable.CreateRenderTarget(0x6E, &reflectProps);
        g_renderTargetTable.CreateRenderTarget(0x6F, &reflectProps);
    }

    {
        DepthStencilTargetProperties occlusionDepth = { 0x200, 0x200, 1, false, false, true };
        g_renderTargetTable.UpdateDepthStencilRenderTarget(0xA, &occlusionDepth);
    }
}
