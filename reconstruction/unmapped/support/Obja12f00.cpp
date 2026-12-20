// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa12f00 Obja12f00::Find
// CI hash: 0xa12f00 ?Find@Obja12f00@@SA?AVResulta12f00@@PEAVSourcea12f00@@@Z
// Adapted bodies: none.
#include "Obja12f00.h"

// guess: asks the source for its object of kind 0x5C; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta12f00 Obja12f00::Find(Sourcea12f00* a_source)
{
    RefPtra12f00 found(nullptr);
    const bool ok = a_source->Get(0x5C, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta12f00::Of(found.ptr) : Resulta12f00::Error(1);
}
