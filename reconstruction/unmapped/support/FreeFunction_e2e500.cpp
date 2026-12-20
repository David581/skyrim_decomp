// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xe2e500 Functione2e500
// Adapted bodies: none
#include "FreeFunction_e2e500.h"

// Release non-null text storage when it differs from the reserved pointer.
void Functione2e500(WStringBuffer* a_buffer)
{
    if (a_buffer->pText != a_buffer->Reserved.pBuffer && a_buffer->pText != nullptr) {
        g_wstringAllocator->Slot12(a_buffer->pText);
    }
}
