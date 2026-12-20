// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec0960 Functionec0960
// Adapted bodies: none
#include "FreeFunction_ec0960.h"

// guess: closes the record's handle when it is open and marks the slot closed.
void Functionec0960(Ownerec0960* a_self)
{
    void* handle = a_self->unk08;
    if (handle != reinterpret_cast<void*>(static_cast<std::uintptr_t>(-1))) {
        CloseHandle(handle);
        a_self->unk08 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(-1));
    }
}
