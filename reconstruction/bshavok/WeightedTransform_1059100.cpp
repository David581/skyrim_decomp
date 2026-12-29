// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1059100 WeightedTransform_1059100::Update
// CI hash: 0x1059100 ?Update@WeightedTransform_1059100@@QEAAXXZ
// Adapted bodies: none
#include "WeightedTransform_1059100.h"

// Lets the source compute the transform; without a source or a weight it becomes the identity.
void WeightedTransform_1059100::Update()
{
    if (source && weight != 0.0f) {
        source->Evaluate(weight, &output);
        return;
    }
    rows[3] = g_lastRow_1059100;
    const __m128 zero = _mm_setzero_ps();  // clears a whole row
    rows[0] = zero;
    rows[1] = zero;
    rows[2] = zero;
    rows[0].m128_f32[0] = 1.0f;
    rows[1].m128_f32[1] = 1.0f;
    rows[2].m128_f32[2] = 1.0f;
}
