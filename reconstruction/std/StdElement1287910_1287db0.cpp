// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through std/StdElement1287910_1289d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template over a stand-in element of std/StdElement1287910.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the compared body is the standard container's own member
// 0x1287db0 std::vector<StdElement1288830>::_Emplace_reallocate
// CI hash: 0x1287db0 ??$_Emplace_reallocate@UStdElement1288830@@@?$vector@UStdElement1288830@@V?$allocator@UStdElement1288830@@@std@@@std@@QEAAPEAUStdElement1288830@@QEAU2@$$QEAU2@@Z
// Names as labelled in the header.
#include "StdElement1287910_1287db0.h"

// Moves the elements to a larger array and adds one more at the given position; returns the new element.
template StdElement1288830* std::vector<StdElement1288830>::_Emplace_reallocate<StdElement1288830>(StdElement1288830* const, StdElement1288830&&);
