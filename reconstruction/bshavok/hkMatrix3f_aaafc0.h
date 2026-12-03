// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMatrix3f::setMul: CRASHLOGGER_PDB(59818@2026.10.24)
// m_col0, m_col1, m_col2: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <intrin.h>

class hkMatrix3f
{
public:
    __m128 m_col0;  // 00
    __m128 m_col1;  // 10
    __m128 m_col2;  // 20

    void setMul(const hkMatrix3f& a_lhs, const hkMatrix3f& a_rhs);
};
static_assert(sizeof(hkMatrix3f) == 0x30, "hkMatrix3f size");
static_assert(offsetof(hkMatrix3f, m_col1) == 0x10, "hkMatrix3f::m_col1 offset");
static_assert(offsetof(hkMatrix3f, m_col2) == 0x20, "hkMatrix3f::m_col2 offset");
