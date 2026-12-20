// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x4de6f0 BSPathfindingTemporary_PathingRequestClosePoint_::~BSPathfindingTemporary_PathingRequestClosePoint_
// Adapted bodies: none
#include "BSPathfindingTemporary_PathingRequestClosePoint_.h"

#include <intrin.h>

// Releases the request reference count and destroys the member and base state.
BSPathfindingTemporary_PathingRequestClosePoint_::~BSPathfindingTemporary_PathingRequestClosePoint_()
{
    _InterlockedDecrement(&refCount);  // Atomically decrement the shared intrusive reference count.
}
