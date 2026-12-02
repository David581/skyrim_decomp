// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, FinishAccumulatingMode22_BloodDecalPass, RenderBatches, RenderDecalPasses, RenderDecalPassesAlt, RenderEffects, ResetQueuedPassCounts, SetRenderTarget, camera, sortByClosestPoint, batchRenderer, activePassIndexList, autoClearPasses, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk168, unk1F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassIndexNode, pass, next, RenderGroup, RenderGeometryGroup, SortAlphaPasses, FreePassIndexNode, g_passIndexPool, shadowState, updateFlags, depthMode, depthModePrevious, depthBiasMode, blendMode, blendModeExtra, SetDepthMode, SetDepthBiasMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, g_renderModeState, g_renderTargetManager, ImageSpaceToggle, ImageSpaceEffect, g_imageSpaceManager, enabled, Renderer, SetAlphaBlendState, g_renderer, g_alphaFactor, unrecovered000, unrecovered004, unrecovered018, unrecovered052, unrecovered090, unrecovered0A4, unrecovered0AC, unrecovered170: GUESS(low)
#pragma once

#include <cstddef>

class NiCamera;

struct RendererShadowState
{
    unsigned int updateFlags;
    unsigned char unrecovered004[0x84];
    unsigned int depthMode;
    unsigned int depthModePrevious;
    unsigned char unrecovered090[0x10];
    unsigned int depthBiasMode;
    unsigned char unrecovered0A4[0x4];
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

    void SetDepthBiasMode(unsigned int mode)
    {
        if (depthBiasMode != mode) {
            depthBiasMode = mode;
            updateFlags |= 0x40u;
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
static_assert(offsetof(RendererShadowState, depthBiasMode) == 0xA0, "depthBiasMode offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "blendModeExtra offset");

extern RendererShadowState shadowState;
extern unsigned int g_renderModeState;
extern float g_alphaFactor;
extern char g_passIndexPool;

struct PassIndexNode
{
    unsigned int pass;
    PassIndexNode* next;
};

void FreePassIndexNode(PassIndexNode* node, void* pool);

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
    unsigned char unrecovered000[0x58];
    PassIndexNode activePassIndexList;
    unsigned char unrecovered068[0x4];
    bool autoClearPasses;
    unsigned char unrecovered06D[0x3];
    GeometryGroup* geometryGroups[16];

    void SortAlphaPasses(NiCamera* camera, bool sortByClosestPoint);
    void ResetQueuedPassCounts();
};
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

struct RenderTargetManager
{
    void SetRenderTarget(int slot, int target, unsigned int mode, bool clear);
};
extern RenderTargetManager g_renderTargetManager;

struct Renderer
{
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
    unsigned char unrecovered000[0x3C];
    bool enabled;
};

struct ImageSpaceManager
{
    unsigned char unrecovered000[0x168];
    ImageSpaceToggle* unk168;
    unsigned char unrecovered170[0x80];
    ImageSpaceEffect* unk1F0;
};
static_assert(offsetof(ImageSpaceManager, unk168) == 0x168, "unk168 offset");
static_assert(offsetof(ImageSpaceManager, unk1F0) == 0x1F0, "unk1F0 offset");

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
    void RenderDecalPasses(unsigned int renderFlags);
    void RenderDecalPassesAlt(unsigned int renderFlags);
    void RenderEffects(unsigned int renderFlags);
    void FinishAccumulatingMode22_BloodDecalPass(unsigned int renderFlags);

private:
    void RenderGeometryGroup(int index, unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, sortByClosestPoint) == 0x51, "sortByClosestPoint offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
