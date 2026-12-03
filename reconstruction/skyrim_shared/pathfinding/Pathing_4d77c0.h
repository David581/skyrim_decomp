// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Pathing, Pathing::GetPotentialNavMeshInfoForLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfoMap, NavMeshInfoMap::sub_1404629E0: CRASHLOGGER_PDB(59818@2026.10.24)
// g_pathingOwner, GetNavMeshInfoMapFromOwner, a_location, a_owner: GUESS(low)
#pragma once

class NavMeshInfoMap;

extern void* g_pathingOwner;
NavMeshInfoMap* GetNavMeshInfoMapFromOwner(void* a_owner);

class NavMeshInfoMap
{
public:
    void* sub_1404629E0(const void* a_location);
};

class Pathing
{
public:
    void* GetPotentialNavMeshInfoForLocation(const void* a_location);
};
