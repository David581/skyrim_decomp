// Source exposure: mixed (sibling sources; the pinned image listing; merged units of this project).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6b530 NiBlendAccumTransformInterpolator::UpdateSingle
// Adapted bodies: NiBlendAccumTransformInterpolator::UpdateSingle from the StoreSingleValue of the cited Fallout: New Vegas sibling; its CalculateSingleValue from reconstruction/unmapped/support/NiBlendAccumTransformInterpolator_f6c1c0.cpp, which adapts the cited Fallout 4 sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendaccumtransforminterpolator.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f2.cpp:81
#include "NiBlendAccumTransformInterpolator_f6b530.h"

// Gives the movement of the only interpolator, added to what was accumulated before it.
bool NiBlendAccumTransformInterpolator::UpdateSingle(float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value)
{
    if (flags & 1) {
        a_time = singleTime;
    }
    if (a_time == g_blendInvalidTime) {
        return false;
    }
    CalculateSingleValue(a_time, a_target);
    if (m_bReset || accumulated.invalid()) {
        AccumulatedTransform_f6c1c0 inverse;
        entries[singleIndex].current.Functionf5fce0(inverse);
        if (accumulated.invalid()) {
            accumulated = inverse;
        } else {
            accumulated = accumulated.Functionf5fe60(inverse);
        }
        m_bReset = false;
    }
    if (accumulated.invalid()) {
        return false;
    }
    static_cast<AccumulatedTransform_f6c1c0&>(a_value) = accumulated.Functionf5fe60(entries[singleIndex].current);
    return true;
}
