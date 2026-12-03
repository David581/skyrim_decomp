// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaab170 hkMatrix3f::sub
// CI hash: 0xaab170 ?sub@hkMatrix3f@@QEAAXAEBV1@@Z
// Adapted bodies: none
#include "hkMatrix3f_aab170.h"

// Subtracts a_rhs from this matrix, column by column.
void hkMatrix3f::sub(const hkMatrix3f& a_rhs)
{
    m_col0 -= a_rhs.m_col0;
    m_col1 -= a_rhs.m_col1;
    m_col2 -= a_rhs.m_col2;
}
