// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabe900 hkDefaultMemoryTracker::onNewReferencedObject_1409E2960
// CI hash: 0xabe900 ?onNewReferencedObject_1409E2960@hkDefaultMemoryTracker@@SA_KPEAX000@Z
// Adapted bodies: none
#include "hkDefaultMemoryTracker_abe900.h"

// Forwards its four arguments to TrackReferencedObject with the fifth argument set to 1,
// and returns the result of that call.
std::uint64_t hkDefaultMemoryTracker::onNewReferencedObject_1409E2960(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4)
{
    return TrackReferencedObject(a_obj, a_arg2, a_arg3, a_arg4, 1);
}
