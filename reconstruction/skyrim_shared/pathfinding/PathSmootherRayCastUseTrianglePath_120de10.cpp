// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x120de10 ??_GPathSmootherRayCastUseTrianglePath@@UEAAPEAXI@Z
// 0x120de10 PathSmootherRayCastUseTrianglePath::`scalar deleting destructor'
// Adapted bodies: none
#include "PathSmootherRayCastUseTrianglePath_120de10.h"

// Only the triangle table owns storage; defining the destructor here emits the class vftable
// and its deleting destructor in this unit.
PathSmootherRayCastUseTrianglePath::~PathSmootherRayCastUseTrianglePath() = default;
