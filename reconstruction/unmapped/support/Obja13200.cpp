// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13200 Obja13200::Find
// CI hash: 0xa13200 ?Find@Obja13200@@SA?AVResulta13200@@PEAVSourcea13200@@@Z
// Adapted bodies: none.
#include "Obja13200.h"

// guess: asks the source for its object of kind 0x4E; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta13200 Obja13200::Find(Sourcea13200* a_source)
{
    RefPtra13200 found(nullptr);
    const bool ok = a_source->Get(0x4E, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta13200::Of(found.ptr) : Resulta13200::Error(1);
}
