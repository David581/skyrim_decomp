// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb65be0 hkpBallAndSocketConstraintData::setInBodySpace
// Adapted bodies: none
#include "hkpBallAndSocketConstraintData.h"

void hkpBallAndSocketConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB)
{
    // aligned sixteen byte copy of pivot A
    m_pivotA.m_quad = _mm_load_ps(reinterpret_cast<const float*>(&pivotA));
    // aligned sixteen byte copy of pivot B
    m_pivotB.m_quad = _mm_load_ps(reinterpret_cast<const float*>(&pivotB));
}
