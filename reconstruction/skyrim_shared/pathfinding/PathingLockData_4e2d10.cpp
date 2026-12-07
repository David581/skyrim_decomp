// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x4e2d10 ??_GPathingLockData@@UEAAPEAXI@Z
// 0x4e2d10 PathingLockData::`scalar deleting destructor'
// Adapted bodies: none
#include "PathingLockData_4e2d10.h"

// Only the entry set owns storage; defining the destructor here emits the class vftable and its
// deleting destructor in this unit.
PathingLockData::~PathingLockData() = default;
