// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh, NavmeshIntersection, Function11e78b0, Function11e9880, a_lhs, a_rhs: GUESS(low)
// Function11e78b0: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine IntersectionCompareFunction
#pragma once

struct NavmeshIntersection;

bool Function11e9880(const NavmeshIntersection* a_lhs, const NavmeshIntersection* a_rhs);

class BSNavmesh
{
public:
    // Three-way comparison built from an ordering predicate: 1 when a_lhs orders first, -1 when a_rhs does, else 0.
    static int Function11e78b0(const NavmeshIntersection* a_lhs, const NavmeshIntersection* a_rhs);
};
