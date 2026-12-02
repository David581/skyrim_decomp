// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x4c783c NavMeshInfoMap::dtor
// CI hash: 0x4c783c ??_ENavMeshInfoMap@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "NavMeshInfoMap_4c783c.h"

// Constructor: emits the vtables, including the secondary base's table whose destructor slot is the
// adjustor for this entry. The owner is NavMeshInfoMap, the file's class, not a different class: the
// adjustor enters NavMeshInfoMap's destructor, and BSNavmeshInfoMap sits at offset 0x20 inside it.
NavMeshInfoMap::NavMeshInfoMap() {}
