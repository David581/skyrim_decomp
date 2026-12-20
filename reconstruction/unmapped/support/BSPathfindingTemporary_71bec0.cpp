// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x71bec0 BSPathfindingTemporary::~BSPathfindingTemporary
// CI hash: 0x71bec0 ??1BSPathfindingTemporary@@UEAA@XZ
// Adapted bodies: none
#include "BSPathfindingTemporary_71bec0.h"
#include <intrin.h>

// Destroys the object by decrementing its reference count and tail-calling cleanup.
BSPathfindingTemporary::~BSPathfindingTemporary()
{
    // Atomically decrement the intrusive reference count before cleanup.
    _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
    Helper4e3290(this);
}
