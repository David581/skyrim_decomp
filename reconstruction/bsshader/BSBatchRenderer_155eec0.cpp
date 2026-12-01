// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: AutoMemContext ctor/dtor (sibling similarity noted below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPassSorted, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, renderPass, shaderProperty, passGroupNext, material, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMaterial, g_memoryContext, renderMemoryContext: GUESS(low)
// 0x155eec0 BSBatchRenderer::RegisterPassSorted
#include "BSBatchRenderer_155eec0.h"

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

// Insert a render pass sorted by material pointer within its pass-group slot list.
void BSBatchRenderer::RegisterPassSorted(BSRenderPass* pass, unsigned int technique)
{
    constexpr unsigned int renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    int slot = 0;
    unsigned int groupIndex = 0;
    GetOrCreateRenderPassIndex(&slot, &groupIndex, pass, technique);

    PassGroup& group = renderPass[groupIndex];
    BSShaderMaterial* material = pass->shaderProperty->GetMaterial();
    const int passSlot = slot;
    BSRenderPass** cursor = &group.passes[passSlot];
    BSRenderPass* current = *cursor;
    while (current && current->shaderProperty->GetMaterial() < material) {
        cursor = &current->passGroupNext;
        current = *cursor;
    }
    *cursor = pass;
    pass->passGroupNext = current;
    group.validPassBits |= (1 << passSlot);
}
