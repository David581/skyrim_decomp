// Source exposure: mixed (community declarations; CrashLogger names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSGeometry: EXE_RTTI
// NiPoint3, NiBound, NiAVObject, worldBound, center, radius, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBatchRenderer::ComputeAlphaGroupDepth, alphaGroup, GeometryGroup, passList, PersistentPassList, head, tail, BSRenderPass, geometry: CRASHLOGGER_PDB(59818@2026.10.24)
// DepthLimit3693a00, g_depthLimits3693a00, g_depthLimitCount36939d0, minimumDepth, viewDirection, radiusScale, limit, unk00, unk08, unk18, unk20, unk24, unkF8: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class BSBatchRenderer;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiBound
{
    NiPoint3 center;
    float radius;
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];
    // E4
    NiBound worldBound;
};

class BSGeometry : public NiAVObject
{
};

struct BSRenderPass
{
    void* unk00;
    void* unk08;
    // 10
    BSGeometry* geometry;
};

struct PersistentPassList
{
    BSRenderPass* head;
    BSRenderPass* tail;
};

struct GeometryGroup
{
    BSBatchRenderer* unk00;
    // 08
    PersistentPassList passList;
    std::uint8_t unk18[0x10];
};

// Guess: one level of a stack of depth limits pushed by the renderer; the innermost level bounds
// the depth handed out for alpha groups.
struct DepthLimit3693a00
{
    std::uint8_t unk00[0x20];
    // 20
    float minimumDepth;
    std::uint32_t unk24;
};

// The level count is raised with a locked add elsewhere (StartGroupingAlphas), so it is an
// interlocked counter and every read here goes to memory.
extern volatile std::uint32_t g_depthLimitCount36939d0;
extern DepthLimit3693a00 g_depthLimits3693a00[];

class BSBatchRenderer
{
public:
    virtual ~BSBatchRenderer();

    float ComputeAlphaGroupDepth(const NiPoint3* viewDirection, float radiusScale);

    std::uint8_t unk08[0xE8];
    // F0
    GeometryGroup* alphaGroup;
};

static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound at 0xE4");
static_assert(sizeof(DepthLimit3693a00) == 0x28, "one depth limit level is 0x28 bytes");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "alpha group at 0xF0");
