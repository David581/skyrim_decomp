// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x99fae0 Function99fae0
// Adapted bodies: none
#include "FreeFunction_99fae0.h"

#include <intrin.h>

// Clears the global flag and releases the global reference-counted object.
void Function99fae0()
{
    RefObj99fae0* obj = g_ptr99fae0;
    g_flag99fae0 = 0;
    if (obj != nullptr) {
        g_ptr99fae0 = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {  // Atomically decrement the shared reference count and check for last owner.
            obj->Slot01();
        }
    }
}
