// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x59f770 _Do_call
// Adapted bodies: none
#include "FreeFunction_59f770.h"

// Invokes the callback at offset 0x08 with the dereferenced argument value.
void _Do_call(Invoker59f770* self, const std::uint64_t* a)
{
    self->Invoke(*a);
}
