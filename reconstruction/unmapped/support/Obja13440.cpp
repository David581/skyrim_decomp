// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13440 Obja13440::Find
// CI hash: 0xa13440 ?Find@Obja13440@@SA?AVResulta13440@@PEAVSourcea13440@@@Z
// Adapted bodies: none.
#include "Obja13440.h"

// guess: asks the source for its object of kind 0x77; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta13440 Obja13440::Find(Sourcea13440* a_source)
{
    RefPtra13440 found(nullptr);
    const bool ok = a_source->Get(0x77, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta13440::Of(found.ptr) : Resulta13440::Error(1);
}
