// Near miss: 29.19% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc512e0 hkaDefaultAnimatedReferenceFrame::GetReferenceFrame
// Adapted bodies: none
#include "include/c512e0/hkaDefaultAnimatedReferenceFrame_c512e0.h"

// Samples the reference-frame translation and yaw angle at a given time.
void hkaDefaultAnimatedReferenceFrame::GetReferenceFrame(float a_time, hkQsTransform& a_motionOut) const
{
    __m128 sample;
    const std::int32_t count = samples._size;
    if (a_time >= duration) {
        sample = samples._data[count - 1].quad;
    } else if (!(a_time >= 0.0f)) {
        sample = samples._data[0].quad;
    } else {
        const float step = duration / static_cast<float>(count - 1);
        const float scaled = a_time / step;
        std::int32_t index = static_cast<std::int32_t>(scaled);
        float frac = scaled - static_cast<float>(index);
        if (index > count - 2) {
            index = count - 2;
            frac = scaled - static_cast<float>(index);
        }
        const __m128 weight = _mm_set1_ps(frac);  // spread the blend factor across all four lanes
        const __m128 oneMinusWeight = _mm_sub_ps(g_vectorOne183dd50, weight);  // complement of the blend factor
        const __m128 first = _mm_mul_ps(oneMinusWeight, samples._data[index].quad);  // weighted earlier sample
        const __m128 second = _mm_mul_ps(weight, samples._data[index + 1].quad);  // weighted later sample
        sample = _mm_add_ps(first, second);  // linear blend between neighboring samples
    }

    a_motionOut.translation.quad = sample;
    const __m128 angle = _mm_shuffle_ps(sample, sample, 0xFF);  // extract the yaw angle stored in the fourth lane
    SetAxisAngle(a_motionOut.rotation, upAxis, _mm_cvtss_f32(angle));
    a_motionOut.scale.quad = g_vectorOne1829440;
}
