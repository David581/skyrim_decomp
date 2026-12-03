// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4d77c0 Pathing::GetPotentialNavMeshInfoForLocation
// CI hash: 0x4d77c0 ?GetPotentialNavMeshInfoForLocation@Pathing@@QEAAPEAXPEBX@Z
// Adapted bodies: none
#include "Pathing_4d77c0.h"

// Member of Pathing that does not read this. Passes the pathing owner held in a global to a
// lookup, then returns the result of the map query for a_location.
void* Pathing::GetPotentialNavMeshInfoForLocation(const void* a_location)
{
    return GetNavMeshInfoMapFromOwner(g_pathingOwner)->sub_1404629E0(a_location);
}
