// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5addd0 FuncImpl5addd0::Slot00
// Adapted bodies: none
#include "FreeFunction_5addd0.h"

#include <new>

// Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
FuncImpl5addd0* FuncImpl5addd0::Slot00() const
{
    void* mem = pair.Allocate(sizeof(FuncImpl5addd0));
    FuncImpl5addd0* dst = static_cast<FuncImpl5addd0*>(mem);
    ::new (dst) FuncImpl5addd0(pair.callable, pair);
    return dst;
}
