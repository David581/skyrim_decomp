// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1558590 GetEffectTechniqueName
// CI hash: 0x1558590 ?GetEffectTechniqueName@@YAXIPEADI@Z
// Adapted bodies: GetEffectTechniqueName, from src/f4staging/f4blk_142880000_8_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1558590.h"

#include <cstring>

// Builds the name of an effect shader technique: the shader name and one tag for each flag that is set.
void GetEffectTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize)
{
    strcpy_s(a_buffer, a_bufferSize, kEffectTechnique);

    if ((a_technique & 0x1) != 0) {
        strcat_s(a_buffer, a_bufferSize, kVertexColorTag);
    }
    if ((a_technique & 0x80) != 0) {
        strcat_s(a_buffer, a_bufferSize, kIndexedTag);
    }
    if ((a_technique & 0x40) != 0) {
        strcat_s(a_buffer, a_bufferSize, kTextureTag);
    }
    if ((a_technique & 0x8) != 0) {
        strcat_s(a_buffer, a_bufferSize, kSkinnedTag);
    }
    if ((a_technique & 0x10) != 0) {
        strcat_s(a_buffer, a_bufferSize, kNormalsTag);
    }
    if ((a_technique & 0x20) != 0) {
        strcat_s(a_buffer, a_bufferSize, kBinormalTangentTag);
    }
    if ((a_technique & 0x100) != 0) {
        strcat_s(a_buffer, a_bufferSize, kFogTag);
    }
    if ((a_technique & 0x400) != 0) {
        strcat_s(a_buffer, a_bufferSize, kAlphaBlendTag);
    }
    if ((a_technique & 0x800) != 0) {
        strcat_s(a_buffer, a_bufferSize, kMultiplyBlendTag);
    }
    if ((a_technique & 0x1000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kParticlesTag);
    }
    if ((a_technique & 0x2000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kStripParticlesTag);
    }
    if ((a_technique & 0x4000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kBloodTag);
    }
    if ((a_technique & 0x8000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kMembraneTag);
    }
    if ((a_technique & 0x10000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kLightingTag);
    }
    if ((a_technique & 0x20000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kProjectedUvTag);
    }
    if ((a_technique & 0x40000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kSoftTag);
    }
    if ((a_technique & 0x80000) != 0 && (a_technique & 0x100000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kGrayscaleColorAlphaTag);
    } else if ((a_technique & 0x80000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kGrayscaleColorTag);
    } else if ((a_technique & 0x100000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kGrayscaleAlphaTag);
    }
    if ((a_technique & 0x200000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kIgnoreTextureAlphaTag);
    }
    if ((a_technique & 0x400000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kMultiplyBlendDecalTag);
    }
    if ((a_technique & 0x800000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kAlphaTestTag);
    }
    if ((a_technique & 0x1000000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kSkyObjectTag);
    }
    if ((a_technique & 0x4000000) != 0) {
        strcat_s(a_buffer, a_bufferSize, kOpaqueTag);
    }
}
