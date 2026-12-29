// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1553550 BSSkyShaderProperty::GetRenderPasses
// CI hash: 0x1553550 ?GetRenderPasses@BSSkyShaderProperty@@QEAAPEAURenderPassArray@BSShaderProperty@@PEAVBSGeometry@@IPEAVBSShaderAccumulator@@@Z
// Adapted bodies: BSSkyShaderProperty::GetRenderPasses, from src/f4staging/f4blk_142870000_c_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSSkyShaderProperty_1553550.h"

// Builds the one pass of the sky object when the property changed: its technique depends on the kind of
// object, for the clouds also on the blend and the textures. Render modes 12 to 17 draw no sky.
BSShaderProperty::RenderPassArray* BSSkyShaderProperty::GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator*)
{
    if (lastRenderPassState == 0x7FFFFFFF) {
        renderPasses.Clear();
        switch (skyObject) {
        case 1:
            renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C006072, 0, nullptr, nullptr, nullptr, nullptr);
            break;
        case 3: {
            BSRenderPass* pass;
            if (blend > 0.0f) {
                useDefaultTexture = baseTexture == g_defaultSkyTexture;
                if (!useDefaultTexture && blendTexture != g_defaultSkyTexture) {
                    pass = renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C000063, 0, nullptr, nullptr, nullptr, nullptr);
                } else {
                    pass = renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C000064, 0, nullptr, nullptr, nullptr, nullptr);
                }
            } else {
                pass = renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C000062, 0, nullptr, nullptr, nullptr, nullptr);
            }
            pass->group = 17;
            break;
        }
        case 5:
            renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C000060, 0, nullptr, nullptr, nullptr, nullptr);
            break;
        case 7:
            renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C00005F, 0, nullptr, nullptr, nullptr, nullptr);
            break;
        default: {
            const bool usesSharedTechnique = skyObject == 2 || skyObject == 4;
            if (usesSharedTechnique) {
                renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C00005E, 0, nullptr, nullptr, nullptr, nullptr);
            } else {
                renderPasses.AppendNew(g_skyShader, this, a_geometry, 0x5C000061, 0, nullptr, nullptr, nullptr, nullptr);
            }
            break;
        }
        }
        lastRenderPassState = 1;
    }

    return IsModeBetween(a_renderMode, 12, 15) || IsModeBetween(a_renderMode, 16, 17) ? nullptr : &renderPasses;
}
