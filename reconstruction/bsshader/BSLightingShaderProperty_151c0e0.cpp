// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x151c0e0 BSLightingShaderProperty::GetRenderDepthPass
// CI hash: 0x151c0e0 ?GetRenderDepthPass@BSLightingShaderProperty@@QEAAPEAUBSRenderPass@@PEAVBSGeometry@@@Z
// Adapted bodies: BSLightingShaderProperty::GetRenderDepthPass, from src/f4staging/f4blk_1427c0000_f_f4.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSLightingShaderProperty_151c0e0.h"

// Gives the pass that draws the geometry into the depth buffer, or none when the shader flags rule it out.
// The technique of the utility shader follows from the flags and the alpha test.
BSRenderPass* BSLightingShaderProperty::GetRenderDepthPass(BSGeometry* a_geometry)
{
    ScopedMemoryContext context(30);
    BSRenderPass* pass = nullptr;
    if (!HasFlag(0x8000) && !HasFlag(0x4) && HasFlag(0x100000000)) {
        std::uint32_t technique = 0x2002;
        if (!HasFlag(0x1000)) {
            technique = 0x201A;
        }
        if (HasFlag(0x2)) {
            technique |= 0x4;
        }
        if (HasFlag(0x2000000000)) {
            technique |= 0x1;
        }
        if (a_geometry->alphaProperty && a_geometry->alphaProperty->GetAlphaTesting()) {
            technique |= 0x80;
        }
        if (HasFlag(0x4000) || HasFlag(0x400000000000)) {
            technique |= 0x20;
        }
        if (HasFlag(0x200000000)) {
            technique |= 0x100;
        }
        if (HasFlag(0x20000)) {
            technique |= 0x40;
        }
        if (HasFlag(0x2000000000000000)) {
            technique |= 0x4000000;
        }
        if (HasFlag(0x400000000) || HasFlag(0x8000000000000000)) {
            technique |= 0x8000000;
        }
        technique += 0x2B;

        if (!depthPass) {
            depthPass = g_utilityShader->MakeRenderPass(this, a_geometry, technique, 0, nullptr);
        } else {
            depthPass->Set(g_utilityShader, this, a_geometry, technique, 0, nullptr);
        }
        pass = depthPass;
    }
    return pass;
}
