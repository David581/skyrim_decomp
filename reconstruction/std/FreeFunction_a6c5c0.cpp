// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa6c5c0 FuncImpla6c5c0::Slot00
// Adapted bodies: none
#include "FreeFunction_a6c5c0.h"

#include <new>

// Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
FuncImpla6c5c0* FuncImpla6c5c0::Slot00() const
{
    void* mem = pair.Allocate(sizeof(FuncImpla6c5c0));
    FuncImpla6c5c0* dst = static_cast<FuncImpla6c5c0*>(mem);
    ::new (dst) FuncImpla6c5c0(pair.callable, pair);
    return dst;
}
