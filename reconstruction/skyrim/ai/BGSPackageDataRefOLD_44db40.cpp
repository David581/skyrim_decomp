// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x44db40 BGSPackageDataRefOLD::Function44db40
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44db40.h"

void BGSPackageDataRefOLD::Function44db40()
{
    Placed44db40* placed = Function1e5860(handle);
    if (placed) {
        Target44db40* target = placed->Slot2C();
        if (target && (target->flags & 0x3FF)) {
            HandleValue44db40 resolved(target);
            handle = resolved.value;
            return;
        }
    }
    handle = gNullHandle219e55c;
}
