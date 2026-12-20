// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa5f3c0 Obja5f3c0::Find
// CI hash: 0xa5f3c0 ?Find@Obja5f3c0@@SA?AVResulta5f3c0@@PEAVSourcea5f3c0@@@Z
// Adapted bodies: none.
#include "Obja5f3c0.h"

// guess: asks the source for its object of kind 0x4F; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta5f3c0 Obja5f3c0::Find(Sourcea5f3c0* a_source)
{
    RefPtra5f3c0 found(nullptr);
    const bool ok = a_source->Get(0x4F, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta5f3c0::Of(found.ptr) : Resulta5f3c0::Error(1);
}
