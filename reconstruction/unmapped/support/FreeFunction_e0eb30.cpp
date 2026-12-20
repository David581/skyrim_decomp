// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe0eb30 Functione0eb30
// Adapted bodies: none
#include "FreeFunction_e0eb30.h"

// Invokes virtual slot 1 of the subobject at 0x20 and returns out.
void* Functione0eb30(Functione0eb30State* self, void* out)
{
    self->sub.Slot01(out);
    return out;
}
