// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1489c10 ObjectBindPolicy::BindWithTag
// Adapted bodies: none known. The origin check reports TagScope::TagScope as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:22802 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "ObjectBindPolicy_1489c10.h"

void ObjectBindPolicy::BindWithTag(const std::uint64_t& handle)
{
    if (handle != 0 && machine != nullptr) {
        TagScope scope(kBindTag);
        machine->Slot08(handle);
    }
}
