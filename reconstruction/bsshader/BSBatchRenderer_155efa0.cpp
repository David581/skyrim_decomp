// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: AutoMemContext ctor/dtor (sibling similarity noted below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPass, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, passes, validPassBits, renderPass, passGroupNext, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryContext, renderMemoryContext: GUESS(low)
// 0x155efa0 BSBatchRenderer::RegisterPass
#include "BSBatchRenderer_155efa0.h"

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

// Insert a render pass at the head of its pass-group slot list and mark that slot active.
void BSBatchRenderer::RegisterPass(BSRenderPass* pass, unsigned int technique)
{
    constexpr unsigned int renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    int slot = 0;
    unsigned int groupIndex = 0;
    GetOrCreateRenderPassIndex(&slot, &groupIndex, pass, technique);

    PassGroup& group = renderPass[groupIndex];
    const int passSlot = slot;
    pass->passGroupNext = group.passes[passSlot];
    group.passes[passSlot] = pass;
    group.validPassBits |= (1 << passSlot);
}
