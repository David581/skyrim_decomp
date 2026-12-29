// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger and sibling symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hull_10c4630, Support, Vertices: STANDIN GUESS(low); vertex query at the same slot as in bshavok/hkpConvexShape_b376c0.h
// CompareHulls_10c4630, first, second, center, vertices, largest, axis, vertex, a, b, diff, squared: GUESS(low); maximum of squared distances
// hkArray, hkContainerHeapAllocator, hkArrayUtil, VectorDirection: from the included headers, labelled there
#pragma once

#include "bshavok/hkArray.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/VectorDirection.h"

struct Hull_10c4630
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Support(const __m128& axis, __m128& vertex) const;

    void Vertices(hkArray<__m128>& vertices) const;  // callee at 0xc3abd0
};

float CompareHulls_10c4630(const Hull_10c4630& first, const Hull_10c4630& second, const __m128& center);
