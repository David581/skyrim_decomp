// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa16b70 Obja16b70::Find
// CI hash: 0xa16b70 ?Find@Obja16b70@@SA?AVResulta16b70@@PEAVSourcea16b70@@@Z
// Adapted bodies: none.
#include "Obja16b70.h"

// guess: asks the source for its object of kind 0x68; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta16b70 Obja16b70::Find(Sourcea16b70* a_source)
{
    RefPtra16b70 found(nullptr);
    const bool ok = a_source->Get(0x68, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta16b70::Of(found.ptr) : Resulta16b70::Error(1);
}
