// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source through the included header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp); names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= of the included header (not opened while drafting, nothing was adapted from it, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xedbef0 TransformPoint_edbef0
// CI hash: 0xedbef0 ?TransformPoint_edbef0@@YAXAEBUNiPoint3@@AEBUNiTransform@@AEAU1@@Z
// Adapted bodies: the compared body, from its twin 0xf02f60 (reconstruction/gamebryo/nimain/NiBillboardNode_f02f60.cpp)
#include "FreeFunction_edbef0.h"

// Turns, scales and moves a point by a transform.
void TransformPoint_edbef0(const NiPoint3& a_point, const NiTransform& a_transform, NiPoint3& a_result)
{
    const NiMatrix3& rotate = a_transform.rotate;
    NiPoint3         result;
    result.x = (a_point.x * rotate.entry[0][0] + a_point.y * rotate.entry[0][1] + a_point.z * rotate.entry[0][2]) * a_transform.scale + a_transform.translate.x;
    result.y = (a_point.x * rotate.entry[1][0] + a_point.y * rotate.entry[1][1] + a_point.z * rotate.entry[1][2]) * a_transform.scale + a_transform.translate.y;
    result.z = (a_point.x * rotate.entry[2][0] + a_point.y * rotate.entry[2][1] + a_point.z * rotate.entry[2][2]) * a_transform.scale + a_transform.translate.z;
    a_result = result;
}
