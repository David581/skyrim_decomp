// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pathing, Pathing::GetPotentialNavMeshInfoForLocation, PathingCell, PathingCell::GetInteriorCell, PathingCell::GetWorldSpace, NavMeshInfoMap, TES, TESObjectCELL, TESWorldSpace, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::GetNavMeshInfoMap1a9290, NavMeshInfoMap::FindForCell4c6ac0, NavMeshInfoMap::FindForWorld4c6b60, g_tes32303b8, unk00, gridKey: GUESS(low); the return type is a guess as well
#pragma once

#include <cstdint>

class BSNavmeshInfo;
class TESObjectCELL;
class TESWorldSpace;

class NavMeshInfoMap
{
public:
    BSNavmeshInfo* FindForCell4c6ac0(TESObjectCELL* a_interior);
    BSNavmeshInfo* FindForWorld4c6b60(TESWorldSpace* a_world, std::uint32_t a_gridKey);
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap1a9290();
};

extern TES* g_tes32303b8;

class PathingCell
{
public:
    TESObjectCELL* GetInteriorCell();
    TESWorldSpace* GetWorldSpace();

    std::uint8_t unk00[0x14];
    std::uint32_t gridKey;
};

class Pathing
{
public:
    // Looks the cell's navmesh info up in the game's map: by interior cell, or by world space and grid key.
    BSNavmeshInfo* GetPotentialNavMeshInfoForLocation(PathingCell* a_cell);  // compared: 0x4d7740
};
