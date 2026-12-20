// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5adf10 FuncImpl5adf10::Slot00
// Adapted bodies: none
#include "FreeFunction_5adf10.h"

#include <new>

// Allocates storage from the pair's allocator and copy-constructs this callable wrapper there.
FuncImpl5adf10* FuncImpl5adf10::Slot00() const
{
    void* mem = pair.Allocate(sizeof(FuncImpl5adf10));
    FuncImpl5adf10* dst = static_cast<FuncImpl5adf10*>(mem);
    ::new (dst) FuncImpl5adf10(pair.callable, pair);
    return dst;
}
