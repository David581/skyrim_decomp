// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, FinishAccumulatingSharedModes, RenderBatches, RenderDecalPassesAlt, UpdateWorldCameraProjection, camera, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderGeometryGroup, RenderGroup, SaveWorldCameraProjection, g_renderStateFlags, g_depthWriteMode, unrecovered000, unrecovered018: GUESS(low)
#pragma once

#include <cstddef>

class NiCamera;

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

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x10];
    NiCamera* camera;
    unsigned char unrecovered018[0x118];
    BSBatchRenderer* batchRenderer;

    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
    void RenderDecalPassesAlt(unsigned int renderFlags);
    void RenderGeometryGroup(int index, unsigned int renderFlags);
    void FinishAccumulatingSharedModes(unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");

void SaveWorldCameraProjection();
void UpdateWorldCameraProjection();
extern unsigned int g_renderStateFlags;
extern unsigned int g_depthWriteMode;
