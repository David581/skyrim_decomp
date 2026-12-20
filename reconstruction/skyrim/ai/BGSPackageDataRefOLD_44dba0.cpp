// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dba0 BGSPackageDataRefOLD::AllocateLocation
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dba0.h"

// Under the class's allocation context, builds a location around the reference the stored handle
// names; null when the handle does not resolve. The context argument is not read.
const IAIWorldLocation* BGSPackageDataRefOLD::AllocateLocation(AIWorldLocationContext*)
{
    const AutoMemContext    memoryContext(kMemoryContext);
    const IAIWorldLocation* location = nullptr;
    const ObjectRefHandle   handle(value);
    const ObjectRefHandlePtr refr(handle);
    if (refr) {
        location = CreateRefLocation448940(refr, kRadius);
    }
    return location;
}
