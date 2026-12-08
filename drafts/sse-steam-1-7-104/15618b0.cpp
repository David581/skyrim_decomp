// Near miss: 89.81% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the shadow state follows the merged unit BSBatchRenderer_155ff40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15618b0 BSBatchRenderer::RenderAlphaSortedPasses
// Adapted bodies: none
#include "include/15618b0/BSBatchRenderer_15618b0.h"

namespace {
constexpr std::uint32_t kCullModeDirtyBit = 0x20u;

inline void SetCullMode(std::uint32_t mode)
{
    if (g_shadowState20cfc00.rasterCullMode != mode) {
        g_shadowState20cfc00.rasterCullMode = mode;
        g_shadowState20cfc00.dirtyFlags |= kCullModeDirtyBit;
    }
}
}  // namespace

// Draws the alpha passes back to front, flushing each pending alpha group once the passes reach its depth.
void BSBatchRenderer::RenderAlphaSortedPasses(NiPoint3* viewDirection, float radiusScale, float farDepth, std::uint32_t drawFlags)
{
    float passDepth = 0.0f;
    bool more = true;
    farDepth += g_depthBias17eab78;
    BSGeometry* front = alphaGroup->FrontGeometry();
    while ((front || g_alphaGroupCount36939d0) && more) {
        more = false;
        BSRenderPass* pass;
        if (alphaGroup->count > 0) {
            pass = alphaGroup->passList.head;
            if (pass) {
                BSGeometry* shape = pass->geometry;
                passDepth = (shape->worldBound.center.x * viewDirection->x + shape->worldBound.center.y * viewDirection->y + shape->worldBound.center.z * viewDirection->z) - radiusScale * shape->worldBound.radius;
            }
        } else {
            pass = nullptr;
        }
        while (g_alphaGroupCount36939d0) {
            if (passDepth >= g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].depth && pass) {
                break;
            }
            if (farDepth > g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].depth) {
                break;
            }
            g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].Function155df50(drawFlags);
            --g_alphaGroupCount36939d0;
        }
        if (!pass || !(passDepth >= farDepth)) {
            continue;
        }
        BSShaderProperty* property = pass->geometry->shaderProperty;
        if (property) {
            const bool skippedMode = g_renderMode33d3db0 == kSkippedRenderMode;
            const bool skippedType = property->GetRTTI() == &g_skippedPropertyRTTI33d4dc0;
            if (!skippedMode || !skippedType) {
                if ((property->flags & BSShaderProperty::kTwoSided) > 0) {
                    SetCullMode(0);
                } else {
                    SetCullMode(1);
                }
                SetupAndDrawPass(pass, pass->passEnum, true, drawFlags);
            }
        }
        more = true;
        alphaGroup->PopFront();
        front = alphaGroup->FrontGeometry();
    }
    SetCullMode(1);
}
