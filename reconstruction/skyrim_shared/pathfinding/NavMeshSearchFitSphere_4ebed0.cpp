// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x4ebed0 ??_GNavMeshSearchFitSphere@@UEAAPEAXI@Z
// 0x4ebed0 NavMeshSearchFitSphere::`scalar deleting destructor'
// Adapted bodies: none
#include "NavMeshSearchFitSphere_4ebed0.h"

// Nothing beyond the members and the search base needs releasing; defining the destructor here
// emits the class vftable and its deleting destructor in this unit.
NavMeshSearchFitSphere::~NavMeshSearchFitSphere() = default;
