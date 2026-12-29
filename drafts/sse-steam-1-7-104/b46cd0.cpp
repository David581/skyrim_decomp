// Near miss: 96.32% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb46cd0 hkpSampledHeightFieldShape::hkpSampledHeightFieldShape
// CI hash: 0xb46cd0 ??0hkpSampledHeightFieldShape@@QEAA@AEBUhkpSampledHeightFieldBaseCinfo_b46cd0@@E@Z
// Adapted bodies: none.
// floorOffset: GUESS(low)
#include "include/b46cd0/hkpSampledHeightFieldShape_b46cd0.h"

hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(
    const hkpSampledHeightFieldBaseCinfo_b46cd0& a_ci,
    std::uint8_t                                  a_heightfieldType)
{
    memSizeAndFlags = 0xFFFF;
    referenceCount = 1;
    userData = 0;
    type = kHeightFieldType;
    heightfieldType = a_heightfieldType;
    xRes = a_ci.xRes;
    useProjectionBasedHeight = a_ci.useProjectionBasedHeight;
    extents.quad = _mm_setr_ps(
        static_cast<float>(a_ci.xRes) - 1.0f,
        a_ci.maxHeight - a_ci.minHeight,
        static_cast<float>(a_ci.zRes) - 1.0f,
        0.0f);

    zRes = a_ci.zRes;
    extents.quad = _mm_mul_ps(a_ci.scale.quad, extents.quad);

    if (a_ci.minHeight > a_ci.maxHeight) {
        heightCenter = -1.0f;
        extents(1) = -1.0f;
    } else {
        heightCenter = (a_ci.minHeight + a_ci.maxHeight) * 0.5f * a_ci.scale(1);
    }

    intToFloatScale = a_ci.scale;
    floatToIntScale.quad = _mm_setr_ps(
        1.0f / a_ci.scale(0),
        1.0f / a_ci.scale(1),
        1.0f / a_ci.scale(2),
        0.0f);

    const float quant = QuantizeOffset_c01d30::Compute();
    hkVector4   floorOffset;
    floorOffset.quad = _mm_mul_ps(_mm_set1_ps(quant), intToFloatScale.quad);
    floorOffset(1) = 0.0f;
    floatToIntOffsetFloorCorrected = floorOffset;
}
