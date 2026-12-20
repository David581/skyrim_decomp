// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xbdd620 BSSpeedSamplerDBManager::~BSSpeedSamplerDBManager
// CI hash: 0xbdd620 ??1BSSpeedSamplerDBManager@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSSpeedSamplerDBManager::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSSpeedSamplerDBManager_bdd620.h"

// Destroys the member at 0x18, then hands over to BSISpeedSamplerDB. The singleton base
// empties its global slot.
BSSpeedSamplerDBManager::~BSSpeedSamplerDBManager()
{
}
