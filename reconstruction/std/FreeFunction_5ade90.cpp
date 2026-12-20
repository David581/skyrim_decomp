// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5ade90 FuncImpl5ade90::Slot00
// Adapted bodies: none
#include "FreeFunction_5ade90.h"

#include <new>

// Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
FuncImpl5ade90* FuncImpl5ade90::Slot00() const
{
    void* mem = pair.Allocate(sizeof(FuncImpl5ade90));
    FuncImpl5ade90* dst = static_cast<FuncImpl5ade90*>(mem);
    ::new (dst) FuncImpl5ade90(pair.callable, pair);
    return dst;
}
