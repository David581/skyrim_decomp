// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1cd0 hkClass::hasVtable
// Adapted bodies: none
#include "hkClass.h"

// Walks to the root base class and reports whether it declares implemented interfaces.
bool* hkClass::hasVtable(bool* a_result) const
{
    const hkClass* cls = this;
    while (hkClass* parent = cls->getParent()) {
        cls = parent;
    }
    *a_result = cls->m_numImplementedInterfaces != 0;
    return a_result;
}
