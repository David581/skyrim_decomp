// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd80d20 Functiond80d20
// Adapted bodies: none
#include "FreeFunction_d80d20.h"

// Invokes virtual slot 1 of the subobject at 0x20 and returns out.
void* Functiond80d20(Functiond80d20State* self, void* out)
{
    self->sub.Slot01(out);
    return out;
}
