// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x4de720 BSPathfindingTemporary_PathingRequestSafeStraightLine_::~BSPathfindingTemporary_PathingRequestSafeStraightLine_
// Adapted bodies: none
#include "BSPathfindingTemporary_PathingRequestSafeStraightLine_.h"

#include <intrin.h>

// Releases the request reference count and destroys the member and base state.
BSPathfindingTemporary_PathingRequestSafeStraightLine_::~BSPathfindingTemporary_PathingRequestSafeStraightLine_()
{
    _InterlockedDecrement(&refCount);  // Atomically decrement the shared intrusive reference count.
}
