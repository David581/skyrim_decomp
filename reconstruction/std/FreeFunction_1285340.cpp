// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1285340 _Ref_count_obj_BSPlatform__titleStorageDownload___dtor
// Adapted bodies: none
#include "FreeFunction_1285340.h"

#include <intrin.h>

// Destroys the embedded callable and releases the shared reference control block.
void _Ref_count_obj_BSPlatform__titleStorageDownload___dtor(RefCount1285340* self)
{
    self->func.Tidy();
    ControlBlock1285340* rep = self->refCount;
    if (rep != nullptr) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {  // Atomically decrement the shared reference count.
            rep->Slot00();
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {  // Atomically decrement the shared reference count.
                rep->Slot01();
            }
        }
    }
}
