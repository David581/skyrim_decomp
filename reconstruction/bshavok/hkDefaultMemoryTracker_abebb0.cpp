// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 PDB layout.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabebb0 hkDefaultMemoryTracker::clearTrackingHistory
// CI hash: 0xabebb0 ?clearTrackingHistory@hkDefaultMemoryTracker@@QEAAXXZ
// Adapted bodies: none
#include "hkDefaultMemoryTracker_abebb0.h"

// Clears the two pointer maps at offsets 0x10 and 0x20 of the tracker.
void hkDefaultMemoryTracker::clearTrackingHistory()
{
    ClearPointerMap(&deletedMap);
    return ClearPointerMap(&createdMap);
}
