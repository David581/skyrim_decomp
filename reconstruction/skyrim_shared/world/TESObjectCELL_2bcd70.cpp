// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2bcd70 TESObjectCELL::ReplaceNavMeshArray
// CI hash: 0x2bcd70 ?ReplaceNavMeshArray@TESObjectCELL@@QEAAXPEAVNavMeshArray@@@Z
// Adapted bodies: none
#include "TESObjectCELL_2bcd70.h"

// Frees the cell's current navmesh array, if any, and keeps the new one.
void TESObjectCELL::ReplaceNavMeshArray(NavMeshArray* newArray)
{
    delete navMeshes;
    navMeshes = newArray;
}
