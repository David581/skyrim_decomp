// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xc46290 NumberRow_c46290::IsNear
// CI hash: 0xc46290 ?IsNear@NumberRow_c46290@@QEBA?AUhkBool@@PEBMHHM@Z
// Adapted bodies: none.
#include "NumberRow_c46290.h"

// Rows of different length are never near.
hkBool NumberRow_c46290::IsNear(const float* a_other, std::int32_t a_count, std::int32_t a_stride, float a_tolerance) const
{
    if (a_count != count) {
        return false;
    }
    const float* own = numbers;
    for (std::int32_t i = 0; i < a_count; ++i) {
        if (std::fabs(own[i] - *a_other) > a_tolerance) {
            return false;
        }
        a_other += a_stride;
    }
    return true;
}
