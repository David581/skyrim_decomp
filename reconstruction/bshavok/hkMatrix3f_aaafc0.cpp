// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaafc0 hkMatrix3f::setMul
// CI hash: 0xaaafc0 ?setMul@hkMatrix3f@@QEAAXAEBV1@0@Z
// Adapted bodies: none
#include "hkMatrix3f_aaafc0.h"

// Sets this matrix column by column: column 0 is the componentwise product of a_lhs column 0
// and a_rhs column 0; columns 1 and 2 are a_rhs's columns multiplied componentwise by a_lhs column 0.
void hkMatrix3f::setMul(const hkMatrix3f& a_lhs, const hkMatrix3f& a_rhs)
{
    __m128 col0 = a_lhs.m_col0;
    // Componentwise SSE multiply of four single-precision lanes.
    col0 = _mm_mul_ps(col0, a_rhs.m_col0);
    m_col0 = col0;

    __m128 col1 = a_rhs.m_col1;
    // Componentwise SSE multiply of four single-precision lanes.
    col1 = _mm_mul_ps(col1, a_lhs.m_col0);
    m_col1 = col1;

    __m128 col2 = a_rhs.m_col2;
    // Componentwise SSE multiply of four single-precision lanes.
    col2 = _mm_mul_ps(col2, a_lhs.m_col0);
    m_col2 = col2;
}
