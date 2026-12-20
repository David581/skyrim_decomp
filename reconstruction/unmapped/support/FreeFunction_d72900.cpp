// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd72900 Functiond72900
// Adapted bodies: none
#include "FreeFunction_d72900.h"

// Populates out with unk28 and the result of virtual slot 5.
Functiond72900Pair* Functiond72900(Functiond72900Obj* self, Functiond72900Pair* out)
{
    void* second = self->Slot05();
    out->first = self->unk28;
    out->second = second;
    return out;
}
