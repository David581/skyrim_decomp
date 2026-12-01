// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, FinishAccumulatingCommonPasses, RenderBatches, RenderDecalPasses, RenderDecalPassesAlt, HasActivePassIndexInRange, UpdateWorldCameraProjection, SetRenderTarget, SetDepthStencilRenderTarget, GetDepthStencilTarget_MAIN, GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP, UpdateRenderTargetsAndStates, camera, useEqualDepthTest, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk1F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderGroup, RenderGeometryGroup, SaveWorldCameraProjection, ExecuteSSAO, shadowState, updateFlags, depthMode, depthModePrevious, blendMode, blendModeExtra, alphaTesting, alphaThreshold, SetDepthMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, SetAlphaTesting, SetAlphaThreshold, g_disableEqualDepthTest, g_renderTargetManager, DepthTargetEntry, resource, Renderer, depthTargets, PrepareClear, SetClearColors, RestoreClearColor, g_renderer, D3DContextMethods, preceding, CopyResource, D3DContext, methods, g_d3dContext, g_depthCopyResource, ImageSpaceEffect, ssrMaskReady, g_imageSpaceManager, unrecovered000, unrecovered004, unrecovered018, unrecovered05D, unrecovered090, unrecovered0AC, unrecovered0B5, unrecovered008: GUESS(low)
#pragma once

#include <cstddef>

class NiCamera;

void SaveWorldCameraProjection();
void UpdateWorldCameraProjection();
int GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP();
void ExecuteSSAO();

extern bool g_disableEqualDepthTest;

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
    bool alphaTesting;
    unsigned char unrecovered0B5[0x3];
    float alphaThreshold;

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

    void SetAlphaTesting(bool enabled)
    {
        if (alphaTesting != enabled) {
            alphaTesting = enabled;
            updateFlags |= 0x100u;
        }
    }

    void SetAlphaThreshold(float ref)
    {
        if (alphaThreshold != ref) {
            alphaThreshold = ref;
            updateFlags |= 0x200u;
        }
    }
};
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, depthModePrevious) == 0x8C, "depthModePrevious offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "blendModeExtra offset");
static_assert(offsetof(RendererShadowState, alphaTesting) == 0xB4, "alphaTesting offset");
static_assert(offsetof(RendererShadowState, alphaThreshold) == 0xB8, "alphaThreshold offset");

extern RendererShadowState shadowState;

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

    bool HasActivePassIndexInRange(unsigned int firstPass, unsigned int lastPass) const;
};
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

struct RenderTargetManager
{
    void SetRenderTarget(int slot, int target, unsigned int mode, bool clear);
    void SetDepthStencilRenderTarget(int target, unsigned int mode, unsigned int flags, bool clear);
    int GetDepthStencilTarget_MAIN();
};
extern RenderTargetManager g_renderTargetManager;

struct DepthTargetEntry
{
    void* resource;
    unsigned char unrecovered008[0x90];
};
static_assert(sizeof(DepthTargetEntry) == 0x98, "DepthTargetEntry size");

struct Renderer
{
    unsigned char unrecovered000[0x2018];
    DepthTargetEntry depthTargets[16];

    void UpdateRenderTargetsAndStates(bool flag);
    void SetClearColors(float r, float g, float b, float a);
    void RestoreClearColor();
    void PrepareClear(unsigned int mode);
};
static_assert(offsetof(Renderer, depthTargets) == 0x2018, "depthTargets offset");
extern Renderer g_renderer;

struct D3DContext;
struct D3DContextMethods
{
    void* preceding[47];
    void (*CopyResource)(D3DContext*, void*, void*);
};

struct D3DContext
{
    D3DContextMethods* methods;
};
extern D3DContext* g_d3dContext;
extern void* g_depthCopyResource;

struct ImageSpaceEffect
{
    unsigned char unrecovered000[0x2C];
    unsigned int ssrMaskReady;
};
static_assert(offsetof(ImageSpaceEffect, ssrMaskReady) == 0x2C, "ssrMaskReady offset");

struct ImageSpaceManager
{
    unsigned char unrecovered000[0x1F0];
    ImageSpaceEffect* unk1F0;
};
static_assert(offsetof(ImageSpaceManager, unk1F0) == 0x1F0, "unk1F0 offset");
extern ImageSpaceManager* g_imageSpaceManager;

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x10];
    NiCamera* camera;
    unsigned char unrecovered018[0x44];
    bool useEqualDepthTest;
    unsigned char unrecovered05D[0xD3];
    BSBatchRenderer* batchRenderer;

    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
    void RenderDecalPasses(unsigned int renderFlags);
    void RenderDecalPassesAlt(unsigned int renderFlags);
    void FinishAccumulatingCommonPasses(unsigned int renderFlags);

private:
    void RenderGeometryGroup(int index, unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, useEqualDepthTest) == 0x5C, "useEqualDepthTest offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
