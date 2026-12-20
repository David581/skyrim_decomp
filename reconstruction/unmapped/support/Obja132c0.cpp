// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa132c0 Obja132c0::Find
// CI hash: 0xa132c0 ?Find@Obja132c0@@SA?AVResulta132c0@@PEAVSourcea132c0@@@Z
// Adapted bodies: none.
#include "Obja132c0.h"

// guess: asks the source for its object of kind 0x1A; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta132c0 Obja132c0::Find(Sourcea132c0* a_source)
{
    RefPtra132c0 found(nullptr);
    const bool ok = a_source->Get(0x1A, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta132c0::Of(found.ptr) : Resulta132c0::Error(1);
}
