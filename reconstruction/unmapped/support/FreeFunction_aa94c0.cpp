// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa94c0 TrackObject_aa94c0
// CI hash: 0xaa94c0 ?TrackObject_aa94c0@@YAXPEBX0PEBVhkClass@@PEAVMemoryTrackeraa94c0@@@Z
// Adapted bodies: none
#include "FreeFunction_aa94c0.h"

// Tells the tracker about an object, by its virtual table when it has one and by its class otherwise.
void TrackObject_aa94c0(const void* a_owner, const void* a_object, const hkClass* a_class, MemoryTrackeraa94c0* a_tracker)
{
    if (a_object) {
        bool result;
        if (*a_class->hasVtable(&result)) {
            a_tracker->AddVirtualObject(a_owner, a_object, 0);
        } else {
            a_tracker->AddPlainObject(a_class, a_owner, a_object, 0);
        }
    }
}
