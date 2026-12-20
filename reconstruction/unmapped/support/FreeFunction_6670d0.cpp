// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x6670d0 Function6670d0
// Adapted bodies: none
#include "FreeFunction_6670d0.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(
    void* handle,
    unsigned long milliseconds);

// Waits indefinitely on inner->unk28 and decrements inner->unk30 on WAIT_OBJECT_0.
void Function6670d0(Function6670d0Holder* holder)
{
    Function6670d0Inner* inner = holder->inner;
    if (WaitForSingleObject(inner->unk28, 0xFFFFFFFFu) == 0u) {
        // Atomically decrement the shared wait count.
        _InterlockedDecrement(&inner->unk30);
    }
}
