// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, RenderDecalPasses, RenderBatches, drawDecals, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderGeometryGroup, RenderGroup, RenderStateView, useHighBias, GetRenderStateView, g_depthBiasEnabled, g_stateDirtyFlags, g_depthMode, g_prevDepthMode, g_depthBiasMode, unrecovered000, unrecovered12D: GUESS(low)
#pragma once

#include <cstddef>

struct GeometryGroup
{
    unsigned char unrecovered000[0x26];
    unsigned char flags;
    void RenderGroup(unsigned int renderFlags);
};

struct BSBatchRenderer
{
    unsigned char unrecovered000[0x70];
    GeometryGroup* geometryGroups[16];
};

struct RenderStateView
{
    unsigned char unrecovered000[0x51];
    bool useHighBias;
};

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x12C];
    bool drawDecals;
    unsigned char unrecovered12D[0x3];
    BSBatchRenderer* batchRenderer;

    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
    void RenderGeometryGroup(int index, unsigned int renderFlags);
    void RenderDecalPasses(unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, drawDecals) == 0x12C, "drawDecals offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");

RenderStateView* GetRenderStateView();
extern bool g_depthBiasEnabled;
extern unsigned int g_stateDirtyFlags;
extern unsigned int g_depthMode;
extern unsigned int g_prevDepthMode;
extern unsigned int g_depthBiasMode;
