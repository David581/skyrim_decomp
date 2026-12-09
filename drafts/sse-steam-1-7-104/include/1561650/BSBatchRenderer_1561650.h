// Source exposure: mixed (the pinned image listing; CrashLogger names and layouts; the merged accumulator units; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the call shape follows the merged unit BSShaderAccumulator.cpp.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, NiCamera, NiBound: EXE_RTTI
// BSBatchRenderer::GeometryGroup, batchRenderer, passList, depth, count, flags, PersistentPassList, head, tail, groupingAlphasCount, ClearAllRenderPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound::center, NiBound::radius, NiAVObject::world, NiTransform::rotate, NiMatrix3::entry: CRASHLOGGER_PDB(59818@2026.10.24)
// BuildAlphaGroups: GUESS(low); the name and parameter types come from the task symbol
// g_alphaGroupCount36939d0, g_alphaGroups3693a00, kGroupMemoryContext, kGroupHasDepth, Reset, DepthAlong, keepPasses: GUESS(low)
// renderer, bound, camera, subtractRadius, group, slot, unk00, unk18, unk68, unk27, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

class NiBound
{
public:
    float center[3];
    float radius;
};

struct NiMatrix3
{
    float entry[3][3];
};

class NiCamera
{
public:
    std::uint8_t unk00[0x7C];
    // 7C
    NiMatrix3 worldRotate;
};
static_assert(offsetof(NiCamera, worldRotate) == 0x7C, "the world rotation sits at 0x7C");

struct BSRenderPass;

struct PersistentPassList
{
    BSRenderPass* head;
    BSRenderPass* tail;
};

class BSBatchRenderer
{
public:
    enum : std::uint32_t
    {
        kGroupMemoryContext = 0x20
    };

    class GeometryGroup
    {
    public:
        enum : std::uint8_t
        {
            kGroupHasDepth = 1 << 0
        };

        // Empties the group for reuse, under the render memory context.
        void Reset()
        {
            AutoMemContext context(kGroupMemoryContext);
            passList.head = nullptr;
            passList.tail = nullptr;
            if (batchRenderer) {
                batchRenderer->ClearAllRenderPasses(false);
            }
            count = 0;
        }

        BSBatchRenderer* batchRenderer;
        PersistentPassList passList;
        std::uint64_t unk18;
        // 20
        float depth;
        std::uint16_t count;
        std::uint8_t flags;
        std::uint8_t unk27;
    };

    // the callee does not read the flag the callers pass
    void ClearAllRenderPasses(bool keepPasses);

    std::uint8_t unk00[0x68];
    // 68
    std::uint32_t groupingAlphasCount;
};
static_assert(0x28 == sizeof(BSBatchRenderer::GeometryGroup), "a geometry group is 0x28 bytes");
static_assert(offsetof(BSBatchRenderer, groupingAlphasCount) == 0x68, "the alpha group count sits at 0x68");

// claimed with a locked exchange-add, so the pool counter is an interlocked counter
extern volatile std::uint32_t g_alphaGroupCount36939d0;
extern BSBatchRenderer::GeometryGroup g_alphaGroups3693a00[];

BSBatchRenderer::GeometryGroup* BuildAlphaGroups(std::uint64_t renderer, NiBound* bound, std::uint64_t camera, unsigned char subtractRadius);
