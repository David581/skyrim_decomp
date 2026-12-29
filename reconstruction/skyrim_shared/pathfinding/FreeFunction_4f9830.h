// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through Pathing_4d7ec0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function4f9830: GUESS(low) STANDIN; the merged AutoRegisterPathBuilderFactory_4fa260.h has it as a member of BSPathingSolution
// Function4f3a10, SetLoadedVirtualNodeIndices_11d7bc0: GUESS(low) STANDIN; members there too, and the merged units unmapped/support/FreeFunction_4f3a10 and unmapped/leaves/Unk11d7bc0_11d7bc0 have them on placeholder types
// BSPathingSolution: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// BSPathingLocation, NiPoint3: from skyrim_shared/pathfinding/Pathing_4d7ec0.h, labelled there
// niPointZero, a_solution, a_location, a_tangent, a_first, a_second: GUESS(low)
#pragma once

#include <cstdint>

#include "Pathing_4d7ec0.h"

class BSPathingSolution;

extern const NiPoint3 niPointZero;  // data at 0x331c458

// The functions of the path solution that the close point builder calls, with the solution as their first parameter.

// Adds a virtual node at a location to the path and gives its index.
std::int32_t Function4f3a10(BSPathingSolution* a_solution, const BSPathingLocation& a_location);  // callee at 0x4f3a10
// Adds a node at a location to the current path and gives its index.
std::int32_t Function4f9830(BSPathingSolution* a_solution, const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x4f9830
// Says which virtual nodes are the first and the last one that is loaded.
void SetLoadedVirtualNodeIndices_11d7bc0(BSPathingSolution* a_solution, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x11d7bc0
