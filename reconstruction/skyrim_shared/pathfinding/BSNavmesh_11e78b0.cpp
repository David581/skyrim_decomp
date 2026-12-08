// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11e78b0 BSNavmesh::Function11e78b0
// Adapted bodies: none
#include "BSNavmesh_11e78b0.h"

int BSNavmesh::Function11e78b0(const NavmeshIntersection* a_lhs, const NavmeshIntersection* a_rhs)
{
    if (Function11e9880(a_lhs, a_rhs)) {
        return 1;
    }
    return Function11e9880(a_rhs, a_lhs) ? -1 : 0;
}
