// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa411b0 Obja411b0::Find
// CI hash: 0xa411b0 ?Find@Obja411b0@@SA?AVResulta411b0@@PEAVSourcea411b0@@@Z
// Adapted bodies: none.
#include "Obja411b0.h"

// guess: asks the source for its object of kind 0x2B; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta411b0 Obja411b0::Find(Sourcea411b0* a_source)
{
    RefPtra411b0 found(nullptr);
    const bool ok = a_source->Get(0x2B, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta411b0::Of(found.ptr) : Resulta411b0::Error(1);
}
