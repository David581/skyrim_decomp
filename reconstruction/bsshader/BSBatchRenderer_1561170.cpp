// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, shaderProperty, passGroupNext, material: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertPassSorted, GetMaterial: GUESS(low) STANDIN
// 0x1561170 BSBatchRenderer::PassGroup::InsertPassSorted
#include "BSBatchRenderer_1561170.h"

// Insert a render pass sorted by material pointer into the requested slot list and mark the slot valid.
void BSBatchRenderer::PassGroup::InsertPassSorted(int slot, BSRenderPass* pass)
{
    BSShaderMaterial* material = pass->shaderProperty->GetMaterial();
    BSRenderPass** cursor = &passes[slot];
    BSRenderPass* current = *cursor;
    while (current && current->shaderProperty->GetMaterial() < material) {
        cursor = &current->passGroupNext;
        current = *cursor;
    }
    *cursor = pass;
    pass->passGroupNext = current;
    validPassBits |= (1 << slot);
}
