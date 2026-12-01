// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations; GeometryGroup::~GeometryGroup matches FNV sibling (CC0-1.0).
// Adapted bodies: AutoMemContext ctor/dtor (f3_decomp CC0-1.0); GeometryGroup::~GeometryGroup (fnv_decomp CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsbatchrenderer.cpp:50 (BSBatchRenderer::GeometryGroup::~GeometryGroup).
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, ClearAllRenderPasses, GeometryGroup, batchRenderer, geometryGroups, alphaGroup, renderPass, renderPassMap, activePassIndexList, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryGroup::~GeometryGroup: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RenderPassArrayAllocator, RenderPassArrayBase, RenderPassArray, RenderPassMap, PassIndexList, PassIndexNode, Deallocate, data, size, pass, next, g_memoryContext, renderMemoryContext: GUESS(low)
// 0x155eaf0 BSBatchRenderer::~BSBatchRenderer
#include "BSBatchRenderer_155eaf0.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }

private:
    unsigned int previous;
};

inline BSBatchRenderer::GeometryGroup::~GeometryGroup()
{
    if (batchRenderer) {
        delete batchRenderer;
        batchRenderer = nullptr;
    }
}

// Clear all queued render passes and destroy owned geometry groups and containers.
BSBatchRenderer::~BSBatchRenderer()
{
    constexpr unsigned int renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    ClearAllRenderPasses(0);
    for (int i = 0; i < 16; ++i) {
        delete geometryGroups[i];
    }
    delete alphaGroup;
}
