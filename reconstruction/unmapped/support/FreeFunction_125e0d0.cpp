// Source exposure: mixed (CrashLogger PDB name for 0xce0980; sibling source f4_decomp, cited for a resemblance only; the pinned image listing and its exception data).
// Code origin: the iterator and array helpers are adapted from the merged FreeFunction_125dbc0.h (CC0-1.0); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125e0d0 Function125e0d0
// CI hash: 0x125e0d0 ?Function125e0d0@@YAXPEAUOwner_125e0d0@@V?$shared_ptr@UEntry_125e0d0@@@std@@@Z
// Adapted bodies: the iterator and the array helpers of FreeFunction_125e0d0.h, from FreeFunction_125dbc0.h; none in this file
#include "FreeFunction_125e0d0.h"

// Finds and erases the first entry whose name pointer matches a_entry's name pointer.
void Function125e0d0(Owner_125e0d0* a_owner, std::shared_ptr<Entry_125e0d0> a_entry)
{
    for (auto it = a_owner->entries.begin(); it != a_owner->entries.end(); ++it) {
        const char* lhs = (*it)->name.c_str();
        const char* rhs = a_entry->name.c_str();
        if (lhs == rhs) {
            a_owner->entries.erase(it);
            break;
        }
    }
}
