// Source exposure: mixed (the pinned image listing; through hkpMoppNode_1118b10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SplitParams_1118ba0, enabled, tol04, tol08, tol0C, tol10, tol14, tol18, tol1C, tol20, tol24, tol28, tol2C, tol30: GUESS(low) STANDIN
// PlaneList_1118ba0, _data, _size, _capacityAndFlags, g_negRealMax186746c, ComputeMaxPlaneDistance1118ba0, a_arg1, a_arg2, a_points: GUESS(low) STANDIN
// hkVector4, hkArray, g_containerHeapAllocator, FreeArrayBuffer, hkpMoppNode: from bshavok/hkpMoppNode_1118b10.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkpMoppNode_1118b10.h"

extern const float g_negRealMax186746c;  // data at 0x186746c

struct SplitParams_1118ba0
{
    SplitParams_1118ba0() :
        enabled(1),
        tol04(2.0e-5f),
        tol08(4.0e-6f),
        tol0C(1.0e-6f),
        tol10(1.0e-5f),
        tol14(0.05f),
        tol18(1.0e-6f),
        tol1C(1.0e-6f),
        tol20(1.0e-8f),
        tol24(1.0e-6f),
        tol28(1.0e-4f),
        tol2C(1.0e-5f),
        tol30(2.0e-5f)
    {}

    std::uint8_t enabled;  // 00
    float        tol04;    // 04
    float        tol08;    // 08
    float        tol0C;    // 0C
    float        tol10;    // 10
    float        tol14;    // 14
    float        tol18;    // 18
    float        tol1C;    // 1C
    float        tol20;    // 20
    float        tol24;    // 24
    float        tol28;    // 28
    float        tol2C;    // 2C
    float        tol30;    // 30
};
static_assert(sizeof(SplitParams_1118ba0) == 0x34, "SplitParams_1118ba0 size");

struct PlaneList_1118ba0
{
    PlaneList_1118ba0() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
    {}

    ~PlaneList_1118ba0()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeArrayBuffer(g_containerHeapAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }

    hkVector4*   _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// Splits the MOPP node to gather planes and returns the maximum signed distance over the given points.
float ComputeMaxPlaneDistance1118ba0(void* a_arg1, void* a_arg2, const hkArray<hkVector4>& a_points);
