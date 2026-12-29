// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body of NiSkinData::ComputeBoneBounds; offsets from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0e7d0 NiSkinData::ComputeBoneBounds
// Adapted bodies: NiSkinData::ComputeBoneBounds, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_d_o2_mbsscraparray-bstarray-nipoint3copy.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_d_o2_mbsscraparray-bstarray-nipoint3copy.cpp:124
#include "NiSkinData_f0e7d0.h"

// Carries a bounding sphere through a transform.
inline void UpdateBound(NiBound& a_result, const NiBound& a_bound, const NiTransform& a_transform)
{
    a_result.center = (a_transform.rotate * a_bound.center) * a_transform.scale;
    a_result.center += a_transform.translate;
    a_result.radius = a_bound.radius * a_transform.scale;
}

void NiSkinData::ComputeBoneBounds(const NiPoint3* a_vertices)
{
    for (std::uint32_t i = 0; i < bones; i++) {
        const std::uint32_t vertCount = boneData[i].verts;
        if (vertCount == 0) {
            continue;
        }

        BSScrapArray<NiPoint3> points(vertCount);
        for (std::uint32_t j = 0; j < vertCount; j++) {
            points.Add(a_vertices[boneData[i].boneVertData[j].vert]);
        }

        boneData[i].bound.ComputeFromData(vertCount, points.data());
        UpdateBound(boneData[i].bound, boneData[i].bound, boneData[i].skinToBone);
    }
}
