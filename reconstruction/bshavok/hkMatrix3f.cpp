// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaab140 hkMatrix3f::add
// Adapted bodies: none
#include "hkMatrix3f.h"

void hkMatrix3f::add(const hkMatrix3f& rhs)
{
    // aligned sixteen byte add, column zero
    *(__m128*)&m_col0 = _mm_add_ps(*(const __m128*)&rhs.m_col0, *(__m128*)&m_col0);
    // aligned sixteen byte add, column one
    *(__m128*)&m_col1 = _mm_add_ps(*(const __m128*)&rhs.m_col1, *(__m128*)&m_col1);
    // aligned sixteen byte add, column two
    *(__m128*)&m_col2 = _mm_add_ps(*(const __m128*)&rhs.m_col2, *(__m128*)&m_col2);
}
