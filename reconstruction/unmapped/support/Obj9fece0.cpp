// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fece0 Obj9fece0::Find
// CI hash: 0x9fece0 ?Find@Obj9fece0@@SA?AVResult9fece0@@PEAVSource9fece0@@@Z
// Adapted bodies: none.
#include "Obj9fece0.h"

// guess: asks the source for its object of kind 0x3D; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Result9fece0 Obj9fece0::Find(Source9fece0* a_source)
{
    RefPtr9fece0 found(nullptr);
    const bool ok = a_source->Get(0x3D, found.ptr);  // fills in one reference for the holder
    return ok ? Result9fece0::Of(found.ptr) : Result9fece0::Error(1);
}
