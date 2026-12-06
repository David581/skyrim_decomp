// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1489c10 ObjectBindPolicy::BindWithTag
// Adapted bodies: none
#include "ObjectBindPolicy_1489c10.h"

void ObjectBindPolicy::BindWithTag(const std::uint64_t& handle)
{
    if (handle != 0 && machine != nullptr) {
        TagScope scope(kBindTag);
        machine->Slot08(handle);
    }
}
