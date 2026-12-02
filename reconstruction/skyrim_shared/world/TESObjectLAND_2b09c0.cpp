// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names from CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b09c0 TESObjectLAND::Function2b09c0
// CI hash: 0x2b09c0 ?Function2b09c0@TESObjectLAND@@QEBA_NAEBULandVertexQuery@@AEAUNiColorA@@@Z
// Adapted bodies: none
#include "TESObjectLAND_2b09c0.h"

// Forwards the quad and vertex fields of a query to the land helper and returns true.
// Returns bool, not the void of the CrashLogger prototype: the listing sets the return value to true.
bool TESObjectLAND::Function2b09c0(const LandVertexQuery& a_query, NiColorA& a_out) const
{
    sub_14025B9B0(a_query.quad, a_query.vertex, a_out);
    return true;
}
