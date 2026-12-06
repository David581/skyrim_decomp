// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the shadow state and shader release follow the merged units BSBatchRenderer_155ff40 and BSBatchRenderer_1560340.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15614a0 BSBatchRenderer::Function15614a0
// Adapted bodies: none
#include "BSBatchRenderer_15614a0.h"

namespace {
constexpr std::uint32_t kPreserveCullModeMask = 0x108u;
constexpr std::uint32_t kCullModeDirtyBit = 0x20u;

inline void SetCullMode(std::uint32_t mode)
{
    if (g_shadowState20cfc00.rasterCullMode != mode) {
        g_shadowState20cfc00.rasterCullMode = mode;
        g_shadowState20cfc00.dirtyFlags |= kCullModeDirtyBit;
    }
}

inline void ReleaseActiveShader()
{
    if (g_currentShader36939d8) {
        g_currentShader36939d8->RestoreTechnique(g_currentTechnique36939d4);
    }
    g_currentShader36939d8 = nullptr;
    g_currentTechnique36939d4 = 0;
    g_currentMaterial36939e0 = nullptr;
}
}  // namespace

// Draws every pass of a persistent list with its own cull mode and alpha test, then empties the list.
void BSBatchRenderer::Function15614a0(PersistentPassList* list, std::uint32_t drawFlags)
{
    if (!list->head) {
        return;
    }
    ReleaseActiveShader();
    const std::uint32_t preserveCullMode = drawFlags & kPreserveCullModeMask;
    for (BSRenderPass* pass = list->head; pass; pass = pass->next) {
        const std::uint32_t technique = pass->passEnum;
        if (pass->geometry) {
            if (!preserveCullMode) {
                if ((pass->shaderProperty->flags & BSShaderProperty::kTwoSided) > 0) {
                    SetCullMode(0);
                } else {
                    SetCullMode(1);
                }
            }
            NiAlphaProperty* alpha = pass->geometry->alphaProperty;
            SetupAndDrawPass(pass, technique, alpha && alpha->AlphaTestEnabled(), drawFlags);
        }
    }
    if (!preserveCullMode) {
        SetCullMode(1);
    }
    list->head = nullptr;
    list->tail = nullptr;
    ReleaseActiveShader();
}
