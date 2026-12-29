// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1552d40 GetSkyTechniqueName
// CI hash: 0x1552d40 ?GetSkyTechniqueName@@YAXIPEADI@Z
// Adapted bodies: GetSkyTechniqueName, from src/f4staging/f4blk_142870000_b_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1552d40.h"

// Writes the name of a sky shader technique; an unknown technique leaves the buffer alone.
void GetSkyTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize)
{
    switch (a_technique) {
    case 0:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkySunOccludeTechnique);
        break;
    case 1:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkySunGlareTechnique);
        break;
    case 2:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyMoonAndStarsMaskTechnique);
        break;
    case 3:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyStarsTechnique);
        break;
    case 4:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyCloudsTechnique);
        break;
    case 5:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyCloudsLerpTechnique);
        break;
    case 6:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyCloudsFadeTechnique);
        break;
    case 7:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyTextureTechnique);
        break;
    case 8:
        Unlock118990::Function118990(a_buffer, a_bufferSize, kSkyTechnique);
        break;
    }
}
