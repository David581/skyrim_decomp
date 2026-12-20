// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5fdee0 _Do_call
// Adapted bodies: none
#include "FreeFunction_5fdee0.h"

// Invokes the callback at offset 0x08 with the dereferenced argument values and fourth argument.
void _Do_call(Invoker5fdee0* self, const std::uint32_t* a, const std::uint64_t* b, const std::uint64_t* c, std::uint64_t d)
{
    self->Invoke(*a, *b, *c, d);
}
