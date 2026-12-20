// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dfd0 BGSPackageDataLocation::Unk06
// Adapted bodies: none
#include "BGSPackageDataLocation_44dfd0.h"

namespace
{
    // The location kind this slot rewrites, and the value it is reset with.
    constexpr std::int32_t kLocationType0A = 0x0A;
    constexpr std::int32_t kResetValue = 0;
}

// When the location is of the rewritten kind and its index matches, points it at the live reference.
void BGSPackageDataLocation::Unk06(void*, std::int32_t a_index, const ObjectRefHandle& a_handle)
{
    const RefPtr17ebe0 refr(a_handle);
    if (refr && location->Function4a3480() == kLocationType0A && location->Function4a3630() == a_index) {
        location->Function4a3490(kResetValue);
        location->SetLocReference(refr.get());
    }
}
