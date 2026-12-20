// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa65050 Obja65050::Find
// CI hash: 0xa65050 ?Find@Obja65050@@SA?AVResulta65050@@PEAVSourcea65050@@@Z
// Adapted bodies: none.
#include "Obja65050.h"

// guess: asks the source for its object of kind 0x36; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta65050 Obja65050::Find(Sourcea65050* a_source)
{
    RefPtra65050 found(nullptr);
    const bool ok = a_source->Get(0x36, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta65050::Of(found.ptr) : Resulta65050::Error(1);
}
