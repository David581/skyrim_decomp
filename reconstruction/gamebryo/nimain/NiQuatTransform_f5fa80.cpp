// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; other sibling bodies named for their resemblance only; the pinned image listing).
// Code origin: adapted from the sibling decompilation named below; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_f2.cpp:67
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0xf5fa80 NiQuatTransform::operator*
// CI hash: 0xf5fa80 ??DNiQuatTransform@@QEBA?AV0@AEBV0@@Z
// result, rotation: GUESS(low)
// Adapted bodies: NiQuatTransform::operator* and NiQuaternion::Normalize from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "NiQuatTransform_f5fa80.h"

// Joins two transforms part by part; a part that either side leaves unset stays unset.
NiQuatTransform NiQuatTransform::operator*(const NiQuatTransform& a_rhs) const
{
    NiQuatTransform result;
    if (scale != -FLT_MAX && a_rhs.scale != -FLT_MAX) {
        result.scale = scale * a_rhs.scale;
    } else {
        result.scale = -FLT_MAX;
    }
    if (rotate.x != -FLT_MAX && a_rhs.rotate.x != -FLT_MAX) {
        NiQuaternion rotation = rotate * a_rhs.rotate;
        rotation.Normalize();
        result.rotate = rotation;
    } else {
        result.rotate.x = -FLT_MAX;
    }
    if (translate.x != -FLT_MAX && a_rhs.translate.x != -FLT_MAX) {
        result.translate = translate + a_rhs.translate;
    } else {
        result.translate.x = -FLT_MAX;
    }
    return result;
}
