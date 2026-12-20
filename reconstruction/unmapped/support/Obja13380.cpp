// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13380 Obja13380::Find
// CI hash: 0xa13380 ?Find@Obja13380@@SA?AVResulta13380@@PEAVSourcea13380@@@Z
// Adapted bodies: none.
#include "Obja13380.h"

// guess: asks the source for its object of kind 0xE; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta13380 Obja13380::Find(Sourcea13380* a_source)
{
    RefPtra13380 found(nullptr);
    const bool ok = a_source->Get(0xE, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta13380::Of(found.ptr) : Resulta13380::Error(1);
}
