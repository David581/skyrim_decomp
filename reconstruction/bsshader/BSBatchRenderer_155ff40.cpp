// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x155ff40 BSBatchRenderer::ApplyPassAlphaCullState
#include "BSBatchRenderer_155ff40.h"

namespace {
constexpr std::uint32_t kPreserveCullModeMask = 0x108u;
constexpr std::uint32_t kCullModeDirtyBit = 0x20u;
constexpr std::uint32_t kAlphaBlendDirtyBit = 0x80u;
constexpr std::uint32_t kAlphaTestDirtyBit = 0x100u;

inline void SetCullMode(std::uint32_t mode)
{
    if (g_shadowState.rasterCullMode != mode) {
        g_shadowState.rasterCullMode = mode;
        g_shadowState.dirtyFlags |= kCullModeDirtyBit;
    }
}

inline void SetAlphaTest(bool enabled)
{
    if (g_shadowState.alphaTest != enabled) {
        g_shadowState.alphaTest = enabled;
        g_shadowState.dirtyFlags |= kAlphaTestDirtyBit;
    }
}

inline void SetAlphaBlend(std::uint32_t mode)
{
    if (g_shadowState.blendMode != mode) {
        g_shadowState.blendMode = mode;
        g_shadowState.dirtyFlags |= kAlphaBlendDirtyBit;
    }
}
}  // namespace

bool BSBatchRenderer::ApplyPassAlphaCullState(
    std::uint32_t& key,
    int& slot,
    PassIndexNode*& position,
    std::uint32_t renderFlags)
{
    std::uint32_t groupIndex = 0;
    if (entries) {
        Entry* entry = &entries[key & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    groupIndex = entry->index;
                    break;
                }
                entry = entry->next;
            } while (entry != sentinel);
        }
    }

    bool alphaPass = false;
    const bool preserveCullMode = (renderFlags & kPreserveCullModeMask) != 0;

    if (slot == 0) {
        if (!preserveCullMode) {
            SetCullMode(1);
        }
        SetAlphaTest(false);
        SetAlphaBlend(0);
    }
    if (slot == 2) {
        if (!preserveCullMode) {
            SetCullMode(0);
        }
        SetAlphaTest(false);
        SetAlphaBlend(0);
    }
    if (slot == 3) {
        if (!preserveCullMode) {
            SetCullMode(0);
        }
        SetAlphaTest(true);
        alphaPass = true;
        if (g_alphaBlendEnabled) {
            SetAlphaBlend(1);
        }
    }
    if (slot == 1) {
        if (!preserveCullMode) {
            SetCullMode(1);
        }
        SetAlphaTest(true);
        alphaPass = true;
        if (g_alphaBlendEnabled) {
            SetAlphaBlend(1);
        }
    }
    if (slot == 4) {
        if (!preserveCullMode) {
            SetCullMode(1);
        }
        SetAlphaTest(true);
        alphaPass = true;
        SetAlphaBlend(0);
    }

    BSRenderPass* pass = renderPass[groupIndex].passes[slot];
    while (pass) {
        SetupAndDrawPass(pass, key, alphaPass, renderFlags);
        pass = pass->passGroupNext;
    }

    if (autoClearPasses) {
        const std::uint32_t currentSlot = static_cast<std::uint32_t>(slot);
        PassGroup& group = renderPass[groupIndex];
        group.validPassBits &= ~(1 << currentSlot);
        group.passes[currentSlot] = nullptr;
    }

    if (g_currentShader) {
        g_currentShader->methods->RestoreTechnique(g_currentShader, g_currentTechnique);
    }
    g_currentShader = nullptr;
    g_currentTechnique = 0;
    g_currentMaterial = nullptr;
    SetAlphaBlend(0);

    ++slot;
    return GetVertexShaderForTechnique(key, slot, position);
}
