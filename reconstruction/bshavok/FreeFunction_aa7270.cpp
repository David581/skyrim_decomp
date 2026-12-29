// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through bshavok/QuatTable_bf54a0.h and bshavok/hkVector4_1081450.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; Rotate, Dot3 and Cross3 follow bshavok/VectorMath_aa7300.h and its .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa7270 StoreTransformed
// CI hash: 0xaa7270 ?StoreTransformed@@YAXAEAUhkVector4@@AEBUhkQTransform@@AEBU1@@Z
// 0xaa7390 StoreTransformed
// CI hash: 0xaa7390 ?StoreTransformed@@YAXAEAUhkVector4@@AEBUhkQsTransform@@AEBU1@@Z
// Adapted bodies: Dot3, Cross3 and the steps of Rotate from bshavok/VectorMath_aa7300.h and its .cpp
#include "FreeFunction_aa7270.h"

// Turns a position by the rotation, then adds the translation.
void StoreTransformed(hkVector4& a_result, const hkQTransform& a_transform, const hkVector4& a_position)
{
    a_result.quad = _mm_add_ps(Rotate(a_transform.rotation, a_position), a_transform.translation.quad);  // adds all lanes at once
}

// Multiplies a position by the scale, turns it by the rotation and adds the translation.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position)
{
    hkVector4 scaled = a_position;
    scaled.quad = _mm_mul_ps(scaled.quad, a_transform.scale.quad);  // multiplies all lanes at once
    const __m128 rotated = Rotate(a_transform.rotation, scaled);
    a_result.quad = rotated;  // NOTE: original stores this step too, before it reads the translation
    a_result.quad = _mm_add_ps(a_transform.translation.quad, rotated);  // adds all lanes at once
}
