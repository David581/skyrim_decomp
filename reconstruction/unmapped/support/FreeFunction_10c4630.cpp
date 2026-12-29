// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger and sibling symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10c4630 CompareHulls_10c4630
// CI hash: 0x10c4630 ?CompareHulls_10c4630@@YAMAEBUHull_10c4630@@0AEBT__m128@@@Z
#include "FreeFunction_10c4630.h"

#include <math.h>

// Return the largest separation between support points along the first hull's vertex directions.
float CompareHulls_10c4630(const Hull_10c4630& first, const Hull_10c4630& second, const __m128& center)
{
    hkArray<__m128> vertices(nullptr);
    first.Vertices(vertices);
    float largest = 0.0f;
    if (vertices._size >= 4) {
        for (int i = 0; i < vertices._size; ++i) {
            __m128 axis = _mm_sub_ps(vertices._data[i], center);  // Direction from the center to this vertex.
            axis = _mm_mul_ps(axis, VectorDirection::InverseLength(VectorDirection::Dot3(axis, axis)));  // Scale all components by the reciprocal length.
            __m128 a;
            __m128 b;
            first.Support(axis, a);
            second.Support(axis, b);
            const __m128 diff = _mm_sub_ps(b, a);  // Displacement between the support points.
            const float squared = VectorDirection::DotValue3(diff, diff);
            largest = squared > largest ? squared : largest;
        }
        largest = sqrtf(largest);
    }
    // Clear the array before returning its storage to the allocator.
    vertices._size = 0;
    if (vertices._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(vertices._data,
            (vertices._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(__m128));
    }
    return largest;
}
