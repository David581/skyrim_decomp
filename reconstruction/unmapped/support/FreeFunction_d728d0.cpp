// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd728d0 Functiond728d0
// Adapted bodies: none
#include "FreeFunction_d728d0.h"

// Populates out with unk28 and the result of virtual slot 5.
Functiond728d0Pair* Functiond728d0(Functiond728d0Obj* self, Functiond728d0Pair* out)
{
    void* second = self->Slot05();
    out->first = self->unk28;
    out->second = second;
    return out;
}
