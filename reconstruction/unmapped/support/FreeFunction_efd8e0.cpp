// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with the layout, the callees and the constants of the pinned image; the classes come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_3_o2.cpp:637
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xefd8e0 SetVertexData
// CI hash: 0xefd8e0 ?SetVertexData@@YAXPEAVBSDynamicTriShape@@PEBUNiPoint3@@111PEBUNiColorA@@_N@Z
// Adapted bodies: SetVertexData, from the sibling source named in the header
#include "FreeFunction_efd8e0.h"

// Writes the vertex attributes that the caller has into the vertices of the shape; a missing array leaves its attribute alone.
// The tangent has no place of its own: its three parts fill the free fourth parts of position, normal and binormal.
void SetVertexData(BSDynamicTriShape* a_shape, const NiPoint3* a_positions, const NiPoint3* a_normals, const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors, bool a_updateBound)
{
    std::uint8_t* data = static_cast<std::uint8_t*>(a_shape->dynamicData);
    const std::uint32_t stride = static_cast<std::uint32_t>((a_shape->vertexDesc.desc >> 2) & 0x3C);
    if (a_positions) {
        float* target = reinterpret_cast<float*>(data);
        CopyFloats_10193c0(target, stride, &a_positions->x, sizeof(NiPoint3), a_shape->vertexCount, nullptr);
        CopyFloats_10193c0(target + 1, stride, &a_positions->y, sizeof(NiPoint3), a_shape->vertexCount, nullptr);
        CopyFloats_10193c0(target + 2, stride, &a_positions->z, sizeof(NiPoint3), a_shape->vertexCount, nullptr);
    }
    if (a_normals) {
        std::uint8_t* target = data + GetAttributeOffset(a_shape->vertexDesc.desc, kNormal);
        PackFloats(target, stride, &a_normals->x, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
        PackFloats(target + 1, stride, &a_normals->y, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
        PackFloats(target + 2, stride, &a_normals->z, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
    }
    if (a_binormals) {
        std::uint8_t* target = data + GetAttributeOffset(a_shape->vertexDesc.desc, kBinormal);
        PackFloats(target, stride, &a_binormals->x, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
        PackFloats(target + 1, stride, &a_binormals->y, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
        PackFloats(target + 2, stride, &a_binormals->z, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
    }
    if (a_tangents) {
        const std::uint32_t normalOffset = GetAttributeOffset(a_shape->vertexDesc.desc, kNormal);
        const std::uint32_t binormalOffset = GetAttributeOffset(a_shape->vertexDesc.desc, kBinormal);
        CopyFloats_10193c0(reinterpret_cast<float*>(data) + 3, stride, &a_tangents->x, sizeof(NiPoint3), a_shape->vertexCount, nullptr);
        PackFloats(data + 3 + normalOffset, stride, &a_tangents->y, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
        PackFloats(data + 3 + binormalOffset, stride, &a_tangents->z, sizeof(NiPoint3), a_shape->vertexCount, -1.0f, 1.0f, nullptr);
    }
    if (a_colors) {
        std::uint8_t* target = data + GetAttributeOffset(a_shape->vertexDesc.desc, kColor);
        PackFloats(target, stride, &a_colors->red, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 1, stride, &a_colors->green, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 2, stride, &a_colors->blue, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
        PackFloats(target + 3, stride, &a_colors->alpha, sizeof(NiColorA), a_shape->vertexCount, 0.0f, 1.0f, nullptr);
    }
    if (a_positions && a_updateBound) {
        a_shape->modelBound.ComputeFromData(a_shape->vertexCount, a_positions);
    }
}
