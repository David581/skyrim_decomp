// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x607430 _Do_call
// Adapted bodies: none
#include "FreeFunction_607430.h"

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker607430* self, const std::uint32_t* a, const std::uint32_t* b, const std::uint32_t* c)
{
    self->Invoke(*a, *b, *c);
}
