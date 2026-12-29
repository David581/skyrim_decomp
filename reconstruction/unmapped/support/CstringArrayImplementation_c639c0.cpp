// Source exposure: mixed (sibling-build symbol names; the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc639c0 CstringArrayImplementation::setString
// CI hash: 0xc639c0 ?setString@CstringArrayImplementation@@QEAAXHPEBD@Z
// Adapted bodies: none
#include "CstringArrayImplementation_c639c0.h"

// Replaces the string at the index with a copy of a_value, or with none if a_value is null.
void CstringArrayImplementation::setString(int a_index, const char* a_value)
{
    hkString_Free(m_x._data[a_index]);
    m_x._data[a_index] = a_value ? hkString_Duplicate(a_value) : nullptr;
}
