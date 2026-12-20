// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xabb1f0 Functionabb1f0
// Adapted bodies: none
#include "FreeFunction_abb1f0.h"

// Calls slot 4, opens a handle, stores it, and returns true if invalid (-1).
int Functionabb1f0(Functionabb1f0Obj* self)
{
    self->Slot04();
    const std::intptr_t fd = Functionabb1f0Open(2, 1, 0);
    self->handle = fd;
    return fd == -1;
}
