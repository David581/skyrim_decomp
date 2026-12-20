// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Cookbook: 0x11016d0 31
// 0x11016d0 Function11016d0
// Adapted bodies: none
#include "FreeFunction_11016d0.h"

// Initializes the state fields to zero and 1, returning the object pointer.
State11016d0* Function11016d0(State11016d0* self)
{
    self->unk00.Clear();
    self->unk08 = 1;
    return self;
}
