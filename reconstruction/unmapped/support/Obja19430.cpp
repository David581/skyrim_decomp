// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9fec20 (unmapped/support/Obj9fec20): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa19430 Obja19430::Find
// CI hash: 0xa19430 ?Find@Obja19430@@SA?AVResulta19430@@PEAVSourcea19430@@@Z
#include "Obja19430.h"

// guess: asks the source for its object of kind 0x4; error 1 when the source has none. The source keeps its own
// reference, so the one Get added is dropped on return and the result is a plain pointer that does not own the object.
Resulta19430 Obja19430::Find(Sourcea19430* a_source)
{
    RefPtra19430 found(nullptr);
    const bool ok = a_source->Get(0x4, found.ptr);  // fills in one reference for the holder
    return ok ? Resulta19430::Of(found.ptr) : Resulta19430::Error(1);
}
