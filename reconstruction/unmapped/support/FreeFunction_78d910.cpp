// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x78d910 Function78d910
// Adapted bodies: none
#include "FreeFunction_78d910.h"

// Calls slot 15, then invokes slot 9 with (true, true), and returns the slot 15 result.
bool Function78d910(Target78d910* self)
{
    const bool result = self->Slot15();
    self->Slot09(true, true);
    return result;
}
