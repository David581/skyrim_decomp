// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5ade40 FuncImpl5ade40::Slot00
// Adapted bodies: none
#include "FuncImpl5ade40.h"

#include <new>

// Placement-copies this callable wrapper, with its allocator, into storage.
FuncImpl5ade40* FuncImpl5ade40::Slot00(void* storage) const
{
    FuncImpl5ade40* dst = static_cast<FuncImpl5ade40*>(storage);
    ::new (dst) FuncImpl5ade40(pair.callable, pair);
    return dst;
}
