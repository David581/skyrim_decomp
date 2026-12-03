// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing.
// hkMatrix3f, hkMatrix3f::sub: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4f, m_col0, m_col1, m_col2: SYMBOLS(fo4-pdb)
// m_quad: GUESS(low)
#pragma once

#include <intrin.h>

struct hkVector4f
{
    // Packed single-precision subtraction of four floats, as the column type's operator.
    void operator-=(const hkVector4f& a_rhs) { m_quad = _mm_sub_ps(m_quad, a_rhs.m_quad); }

    __m128 m_quad;  // 00
};
static_assert(sizeof(hkVector4f) == 0x10, "hkVector4f size");

class hkMatrix3f
{
public:
    void sub(const hkMatrix3f& a_rhs);

    hkVector4f m_col0;  // 00
    hkVector4f m_col1;  // 10
    hkVector4f m_col2;  // 20
};
static_assert(sizeof(hkMatrix3f) == 0x30, "hkMatrix3f size");
