// Source exposure: mixed (the pinned image listing; community PDB declarations; Fallout 4 PDB symbol names).
// Code origin: original reconstruction from the pinned image listing.
// 0x4ea9e0 NavMeshSearchFitSphere::~NavMeshSearchFitSphere
// CI hash: 0x4ea9e0 ??1NavMeshSearchFitSphere@@UEAA@XZ
// Adapted bodies: none
#include "NavMeshSearchFitSphere_4ea9e0.h"

// Destroys NavMeshSearchFitSphere: releases keepMeshesAround at offset 0x178 and invokes the base destructor
// (differs from the CrashLogger PDB constructor prototype because the function destroys a member and tail-calls the base destructor).
NavMeshSearchFitSphere::~NavMeshSearchFitSphere() noexcept
{
}
