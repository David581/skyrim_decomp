// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fec20 Obj9fec20::Find
// CI hash: 0x9fec20 ?Find@Obj9fec20@@SA?AVResult9fec20@@PEAVSource9fec20@@@Z
// Adapted bodies: none.
#include "Obj9fec20.h"

// guess: asks the source for its object of kind 0x3E; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Result9fec20 Obj9fec20::Find(Source9fec20* a_source)
{
    RefPtr9fec20 found(nullptr);
    const bool ok = a_source->Get(0x3E, found.ptr);  // fills in one reference for the holder
    return ok ? Result9fec20::Of(found.ptr) : Result9fec20::Error(1);
}
