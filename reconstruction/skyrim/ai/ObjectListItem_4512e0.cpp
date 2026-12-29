// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: comparison adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Fast math: the distance and the radius are taken to be ordinary numbers, never NaN, so equality is a plain comparison.
// 0x4512e0 ObjectListItem_4512e0::operator==
// CI hash: 0x4512e0 ??8ObjectListItem_4512e0@@QEBA_NAEBV0@@Z
// Adapted bodies: ObjectListItem::operator== from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:312 (CC0-1.0)
#include "ObjectListItem_4512e0.h"

// Two items are equal when they name the same reference and object with the same values.
bool ObjectListItem_4512e0::operator==(const ObjectListItem_4512e0& a_other) const
{
    return ObjectRefPointer17ed00(hRef) == ObjectRefPointer17ed00(a_other.hRef) && pObject == a_other.pObject &&
           uiAcquireType == a_other.uiAcquireType && iAmount == a_other.iAmount &&
           fSortDist == a_other.fSortDist && fRadius == a_other.fRadius;
}
