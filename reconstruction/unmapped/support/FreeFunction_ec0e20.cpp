// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec0e20 Functionec0e20
// Adapted bodies: none
#include "FreeFunction_ec0e20.h"

// guess: closes the Win32 find handle when valid and returns the stored status word at offset 0x24C.
std::uint32_t Functionec0e20(FindHandleec0e20* a_self)
{
    if (a_self->unk00 != reinterpret_cast<void*>(static_cast<std::intptr_t>(-1))) {
        FindClose(a_self->unk00);
    }
    return a_self->unk24C;
}
