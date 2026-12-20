// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa12fc0 Obja12fc0::Find
// CI hash: 0xa12fc0 ?Find@Obja12fc0@@SA?AVResulta12fc0@@PEAVSourcea12fc0@@@Z
// Adapted bodies: none.
#include "Obja12fc0.h"

// guess: asks the source for its object of kind 0x16; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta12fc0 Obja12fc0::Find(Sourcea12fc0* a_source)
{
    RefPtra12fc0 found(nullptr);
    const bool ok = a_source->Get(0x16, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta12fc0::Of(found.ptr) : Resulta12fc0::Error(1);
}
