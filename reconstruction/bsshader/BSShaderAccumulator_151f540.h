// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, BSGraphics::State, RenderPostAccumulationPasses, RenderBatches, RenderEffects, UpdateWorldCameraProjection, SetRenderTarget, SetDepthStencilRenderTarget, GetDepthStencilTarget_MAIN, SetCameraData, UpdateRenderTargetsAndStates, camera, sortByClosestPoint, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk168, unk1F0, unk200: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderGroup, RenderGeometryGroup, SaveWorldCameraProjection, SortAlphaPasses, GetCurrentRenderTarget, shadowState, updateFlags, depthMode, depthModePrevious, blendMode, blendModeExtra, SetDepthMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, g_renderModeState, g_renderTargetManager, g_graphicsState, Renderer, ApplyRenderFlags, SetClearColors, RestoreClearColor, SetAlphaBlendState, g_renderer, g_alphaFactor, g_disableSSR, g_ssrActive, WaterSystem, waterHeight, g_waterSystem, worldTranslateZ, ImageSpaceToggle, enabled, ImageSpaceEffect, ssrMaskReady, disabled, ImageSpacePostEffect, RunEffect, g_imageSpaceManager, unrecovered000, unrecovered004, unrecovered018, unrecovered030, unrecovered052, unrecovered090, unrecovered0AC, unrecovered170, unrecovered1F8: GUESS(low)
#pragma once

#include <cstddef>

void SaveWorldCameraProjection();
void UpdateWorldCameraProjection();

struct RendererShadowState
{
    unsigned int updateFlags;
    unsigned char unrecovered004[0x84];
    unsigned int depthMode;
    unsigned int depthModePrevious;
    unsigned char unrecovered090[0x18];
    unsigned int blendMode;
    unsigned char unrecovered0AC[0x4];
    unsigned int blendModeExtra;

    void SetDepthMode(unsigned int mode)
    {
        if (depthMode != mode) {
            depthMode = mode;
            if (depthModePrevious != mode) {
                updateFlags |= 0x4u;
            } else {
                updateFlags &= ~0x4u;
            }
        }
    }

    void SetAlphaBlendMode(unsigned int mode)
    {
        if (blendMode != mode) {
            blendMode = mode;
            updateFlags |= 0x80u;
        }
    }

    void SetAlphaBlendModeExtra(unsigned int mode)
    {
        if (blendModeExtra != mode) {
            blendModeExtra = mode;
            updateFlags |= 0x80u;
        }
    }
};
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, depthModePrevious) == 0x8C, "depthModePrevious offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "blendModeExtra offset");

extern RendererShadowState shadowState;
extern unsigned int g_renderModeState;
extern float g_alphaFactor;
extern bool g_disableSSR;
extern bool g_ssrActive;

class NiCamera
{
public:
    unsigned char unrecovered000[0xA8];
    float worldTranslateZ;
};
static_assert(offsetof(NiCamera, worldTranslateZ) == 0xA8, "worldTranslateZ offset");

struct WaterSystem
{
    unsigned char unrecovered000[0xC0];
    float waterHeight;
};
static_assert(offsetof(WaterSystem, waterHeight) == 0xC0, "waterHeight offset");
extern WaterSystem* g_waterSystem;

struct GeometryGroup
{
    unsigned char unrecovered000[0x26];
    unsigned char flags;

    void RenderGroup(unsigned int renderFlags);
};
static_assert(offsetof(GeometryGroup, flags) == 0x26, "flags offset");

class BSBatchRenderer
{
public:
    unsigned char unrecovered000[0x70];
    GeometryGroup* geometryGroups[16];

    void SortAlphaPasses(NiCamera* camera, bool sortByClosestPoint);
};
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

struct RenderTargetManager
{
    int GetCurrentRenderTarget();
    void SetRenderTarget(int slot, int target, unsigned int mode, bool clear);
    void SetDepthStencilRenderTarget(int target, unsigned int mode, unsigned int flags, bool clear);
    int GetDepthStencilTarget_MAIN();
};
extern RenderTargetManager g_renderTargetManager;

namespace BSGraphics
{
    struct State
    {
        void SetCameraData(NiCamera* camera, unsigned int flags);
    };
}
extern BSGraphics::State g_graphicsState;

struct Renderer
{
    void UpdateRenderTargetsAndStates(bool flag);
    void SetClearColors(float r, float g, float b, float a);
    void RestoreClearColor();
    void ApplyRenderFlags(unsigned int renderFlags);
    void SetAlphaBlendState(bool enabled);
};
extern Renderer g_renderer;

struct ImageSpaceToggle
{
    unsigned char unrecovered000[0x8];
    bool enabled;
};

struct ImageSpaceEffect
{
    unsigned char unrecovered000[0x2C];
    unsigned int ssrMaskReady;
    unsigned char unrecovered030[0xC];
    bool disabled;
};
static_assert(offsetof(ImageSpaceEffect, ssrMaskReady) == 0x2C, "ssrMaskReady offset");
static_assert(offsetof(ImageSpaceEffect, disabled) == 0x3C, "disabled offset");

struct ImageSpacePostEffect
{
    void RunEffect(unsigned int target, unsigned int flags);
};

struct ImageSpaceManager
{
    unsigned char unrecovered000[0x168];
    ImageSpaceToggle* unk168;
    unsigned char unrecovered170[0x80];
    ImageSpaceEffect* unk1F0;
    unsigned char unrecovered1F8[0x8];
    ImageSpacePostEffect* unk200;
};
static_assert(offsetof(ImageSpaceManager, unk168) == 0x168, "unk168 offset");
static_assert(offsetof(ImageSpaceManager, unk1F0) == 0x1F0, "unk1F0 offset");
static_assert(offsetof(ImageSpaceManager, unk200) == 0x200, "unk200 offset");
extern ImageSpaceManager* g_imageSpaceManager;

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x10];
    NiCamera* camera;
    unsigned char unrecovered018[0x39];
    bool sortByClosestPoint;
    unsigned char unrecovered052[0xDE];
    BSBatchRenderer* batchRenderer;

    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
    void RenderEffects(unsigned int renderFlags);
    void RenderPostAccumulationPasses(unsigned int renderFlags);

private:
    void RenderGeometryGroup(int index, unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, sortByClosestPoint) == 0x51, "sortByClosestPoint offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
