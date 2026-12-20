// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x95ec30 _Do_call
// Adapted bodies: none
#include "FreeFunction_95ec30.h"

// Invokes the callback at offset 0x08 with the dereferenced argument values.
void _Do_call(Invoker95ec30* self, const std::uint64_t* a, const std::uint8_t* b)
{
    self->Invoke(*a, *b);
}
