// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13dcef0 Function13dcef0
// Adapted bodies: none
#include "FreeFunction_13dcef0.h"

#include <intrin.h>

// Invokes slot 4 once when slot 14 returns true and flag11 transitions from 0 to 1.
void Function13dcef0(Target13dcef0* self)
{
    if (self->Slot14()) {
        if (_InterlockedExchange8(&self->flag11, 1) == 0) {  // Atomically claim the one-shot initialization flag.
            self->Slot04();
        }
    }
}
