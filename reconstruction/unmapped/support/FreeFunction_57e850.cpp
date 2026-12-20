// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x57e850 _Do_call
// Adapted bodies: none
#include "FreeFunction_57e850.h"

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker57e850* self, const std::uint32_t* a, const std::uint64_t* b, const std::uint32_t* c)
{
    self->Invoke(*a, *b, *c);
}
