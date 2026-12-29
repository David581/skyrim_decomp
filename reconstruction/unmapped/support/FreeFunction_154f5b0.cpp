// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x154f5b0 GetWaterTechniqueName
// CI hash: 0x154f5b0 ?GetWaterTechniqueName@@YAXIPEADI@Z
// Adapted bodies: GetWaterTechniqueName, from src/f4staging/f4blk_142880000_e_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_154f5b0.h"

#include <cstring>

// Builds the name of a water shader technique from its flags and its variant number.
void GetWaterTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize)
{
    Unlock118990::Function118990(a_buffer, a_bufferSize, kWaterTechnique);

    if ((a_technique & 0x1) != 0) {
        strcat_s(a_buffer, a_bufferSize, kVertexColorTag);
    }
    if ((a_technique & 0x2) != 0) {
        strcat_s(a_buffer, a_bufferSize, kNormalTexcoordTag);
    }
    if ((a_technique & 0x80) != 0) {
        strcat_s(a_buffer, a_bufferSize, kVertexAlphaTag);
    }
    if ((a_technique & 0x20) != 0) {
        strcat_s(a_buffer, a_bufferSize, kInteriorTag);
    }
    if ((a_technique & 0x40) != 0) {
        strcat_s(a_buffer, a_bufferSize, kDisplacementTag);
    }
    if ((a_technique & 0x4) != 0) {
        if ((a_technique & 0x100) != 0) {
            strcat_s(a_buffer, a_bufferSize, kCubemapTag);
        } else {
            strcat_s(a_buffer, a_bufferSize, kReflectionTag);
        }
    }
    if ((a_technique & 0x8) != 0) {
        strcat_s(a_buffer, a_bufferSize, kRefractionTag);
    }
    if ((a_technique & 0x10) != 0) {
        strcat_s(a_buffer, a_bufferSize, kDepthTag);
    }

    // Values below eight count the specular lights; the others select a special variant.
    const std::uint32_t variant = (a_technique >> 11) & 0xF;
    const std::uint32_t specularLights = variant < 8 ? variant : 0;
    if (specularLights != 0) {
        strcat_s(a_buffer, a_bufferSize, kSpecularTag);
    } else {
        switch (variant) {
        case 8:
            strcat_s(a_buffer, a_bufferSize, kUnderwaterTag);
            break;
        case 9:
            strcat_s(a_buffer, a_bufferSize, kLodTag);
            break;
        case 10:
            strcat_s(a_buffer, a_bufferSize, kStencilTag);
            break;
        case 11:
            strcat_s(a_buffer, a_bufferSize, kSimpleTag);
            break;
        }
    }
}
