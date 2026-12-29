// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with the layout, the callee and the constants of the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xefdd10 SetLandData
// CI hash: 0xefdd10 ?SetLandData@@YAXPEAVBSDynamicTriShape@@PEBUNiColorA@@1@Z
// Adapted bodies: SetLandData, from the sibling source named in the header
#include "BSDynamicTriShape_efdd10.h"

// Writes one or two sets of four weights per vertex into the land data of the vertices.
void SetLandData(BSDynamicTriShape* a_shape, const NiColorA* a_first, const NiColorA* a_second)
{
    std::uint8_t* data = static_cast<std::uint8_t*>(a_shape->dynamicData);
    const std::uint32_t stride = static_cast<std::uint32_t>((a_shape->vertexDesc.desc >> 2) & 0x3C);
    const std::uint32_t offset = static_cast<std::uint32_t>((a_shape->vertexDesc.desc >> 30) & 0x3C);
    std::uint8_t* target = data + offset;
    if (a_first) {
        PackFloats(target, stride, &a_first->red, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 1, stride, &a_first->green, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 2, stride, &a_first->blue, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 3, stride, &a_first->alpha, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
    }
    if (a_second) {
        PackFloats(target + 4, stride, &a_second->red, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 5, stride, &a_second->green, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 6, stride, &a_second->blue, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 7, stride, &a_second->alpha, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
    }
}
