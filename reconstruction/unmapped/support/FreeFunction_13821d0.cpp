// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13821d0 Function13821d0
// Adapted bodies: none
#include "FreeFunction_13821d0.h"

// guess: initializes the slim reader/writer lock storage and returns the object pointer.
Lock13821d0* Function13821d0(Lock13821d0* a_self)
{
    InitializeSRWLock(a_self);
    return a_self;
}
