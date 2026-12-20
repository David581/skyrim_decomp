// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9fec20 (unmapped/support/Obj9fec20): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa194f0 Obja194f0::Find
// CI hash: 0xa194f0 ?Find@Obja194f0@@SA?AVResulta194f0@@PEAVSourcea194f0@@@Z
#include "Obja194f0.h"

// guess: asks the source for its object of kind 0x5; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta194f0 Obja194f0::Find(Sourcea194f0* a_source)
{
    RefPtra194f0 found(nullptr);
    const bool ok = a_source->Get(0x5, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta194f0::Of(found.ptr) : Resulta194f0::Error(1);
}
