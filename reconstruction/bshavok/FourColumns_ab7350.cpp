// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names and Fallout 4 layout hints).
// Code origin: original; resembles merged 0xaab140 (bshavok/hkMatrix3f.cpp), which adds three columns.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab7350 FourColumns_ab7350::Add
// CI hash: 0xab7350 ?Add@FourColumns_ab7350@@QEAAXAEBV1@@Z
// Adapted bodies: none
#include "FourColumns_ab7350.h"

// Adds another block to this one, column by column.
void FourColumns_ab7350::Add(const FourColumns_ab7350& a_other)
{
    col0.m_quad = _mm_add_ps(col0.m_quad, a_other.col0.m_quad);  // adds the four floats of column 0 at once
    col1.m_quad = _mm_add_ps(col1.m_quad, a_other.col1.m_quad);  // adds the four floats of column 1 at once
    col2.m_quad = _mm_add_ps(col2.m_quad, a_other.col2.m_quad);  // adds the four floats of column 2 at once
    col3.m_quad = _mm_add_ps(col3.m_quad, a_other.col3.m_quad);  // adds the four floats of column 3 at once
}
