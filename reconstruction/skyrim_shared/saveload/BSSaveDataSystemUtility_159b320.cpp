// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x159b320 BSSaveDataSystemUtility::dtor_deleting
// CI hash: 0x159b320 ??_GBSSaveDataSystemUtility@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159b320.h"

// Not compared: defining the constructor makes the compiler emit the vtable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSSaveDataSystemUtility::BSSaveDataSystemUtility() {}

BSSaveDataSystemUtility::~BSSaveDataSystemUtility() {}
