// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabfb70 hkMemorySystem::dtor
// CI hash: 0xabfb70 ??_GhkMemorySystem@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkMemorySystem_abfb70.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
hkMemorySystem::hkMemorySystem()
{
}
