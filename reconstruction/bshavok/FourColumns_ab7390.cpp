// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and Fallout 4 layout hints).
// Code origin: original; resembles merged 0xaab170 (bshavok/hkMatrix3f_aab170.cpp), which subtracts three columns.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab7390 FourColumns_ab7390::Subtract
// CI hash: 0xab7390 ?Subtract@FourColumns_ab7390@@QEAAXAEBV1@@Z
// Adapted bodies: none
#include "FourColumns_ab7390.h"

// Subtracts another block from this one, column by column.
void FourColumns_ab7390::Subtract(const FourColumns_ab7390& a_other)
{
    col0 -= a_other.col0;
    col1 -= a_other.col1;
    col2 -= a_other.col2;
    col3 -= a_other.col3;
}
