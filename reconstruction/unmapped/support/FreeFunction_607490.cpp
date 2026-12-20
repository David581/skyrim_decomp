// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x607490 _Do_call
// Adapted bodies: none
#include "FreeFunction_607490.h"

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker607490* self, const std::uint32_t* a, const std::uint32_t* b)
{
    self->Invoke(*a, *b);
}
