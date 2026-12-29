// Source exposure: mixed (pinned image listing, community declarations via merged BSDecalPlacementVectorExtraData_1000bc0.h and NiAVObject.h, sibling resemblance found by origin check only, sibling file not opened)
// Code origin: original reconstruction from the pinned image, following BSDecalPlacementVectorExtraData_1000bc0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14026a440.cpp:13 resembles CopyPoint (CC0-1.0, found after drafting, not opened, nothing adapted).
// Adapted bodies: CopyPoint follows the component-wise NiPoint3 assignment in gamebryo/nimain/NiAVObject.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10009b0 Function10009b0
// CI hash: 0x10009b0 ?Function10009b0@@YAXPEBVBSDecalPlacementVectorExtraData@@PEAV1@@Z
#include "FreeFunction_10009b0.h"

// Copy a point component-wise, as in the point assignment in NiAVObject.h.
static inline void CopyPoint(NiPoint3& out, const NiPoint3& point)
{
    out.x = point.x;
    out.y = point.y;
    out.z = point.z;
}

// Copy the integer payload and make an independent copy of each occupied block.
void Function10009b0(const BSDecalPlacementVectorExtraData* source, BSDecalPlacementVectorExtraData* dest)
{
    CopyExtraInteger(source, dest);
    dest->numBlocks = source->numBlocks;
    for (std::uint16_t i = 0; i < source->numBlocks; ++i) {
        dest->blocks[i] = new DecalVectorBlock();
        dest->blocks[i]->numPoints = source->blocks[i]->numPoints;
        for (std::uint16_t j = 0; j < source->blocks[i]->numPoints; ++j) {
            CopyPoint(dest->blocks[i]->positions[j], source->blocks[i]->positions[j]);
            CopyPoint(dest->blocks[i]->normals[j], source->blocks[i]->normals[j]);
        }
    }
}
