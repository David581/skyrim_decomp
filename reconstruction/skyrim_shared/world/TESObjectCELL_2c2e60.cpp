// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; project cell units).
// Code origin: original reconstruction from the pinned image listing; the spin lock follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c2e60 TESObjectCELL::VisitReferencesInRange2c2e60
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h.
#include "TESObjectCELL_2c2e60.h"

// Hands every reference of the cell to the range visitor under the cell lock; without a
// callback there is nothing to do.
bool TESObjectCELL::VisitReferencesInRange2c2e60(const NiPoint3& origin, float radius, const RangeQuery& query,
                                                 bool matchAll, RangeCallback* callback, bool recurse)
{
    if (!callback) {
        return false;
    }
    spinLock.Lock();
    bool result = true;
    const RangeVisit visit{radius, origin, matchAll, query, callback, recurse, result};
    referenceTable.Walk2ce880(RangeVisitRef{&visit});
    spinLock.Unlock();
    return result;
}
