// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13080 Obja13080::Find
// CI hash: 0xa13080 ?Find@Obja13080@@SA?AVResulta13080@@PEAVSourcea13080@@@Z
// Adapted bodies: none.
#include "Obja13080.h"

// guess: asks the source for its object of kind 0xB; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta13080 Obja13080::Find(Sourcea13080* a_source)
{
    RefPtra13080 found(nullptr);
    const bool ok = a_source->Get(0xB, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta13080::Of(found.ptr) : Resulta13080::Error(1);
}
