// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x141b6c0 PortTable_141b6c0::FindPort
// CI hash: 0x141b6c0 ?FindPort@PortTable_141b6c0@@QEAA?AUOptionalPort_141b6c0@@PEBD@Z
// Adapted bodies: none.
#include "PortTable_141b6c0.h"

// Looks a name up; the result says whether there is one.
OptionalPort_141b6c0 PortTable_141b6c0::FindPort(const char* a_name)
{
    LockGuard_141b6c0    guard(&lock);
    const Entry_141b6c0* entry = ports.Find(a_name);
    if (entry != ports.End()) {
        return OptionalPort_141b6c0(entry->port);
    } else {
        return OptionalPort_141b6c0();
    }
}
