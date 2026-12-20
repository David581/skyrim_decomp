// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xebaaf0 Functionebaaf0
// Adapted bodies: none
#include "FreeFunction_ebaaf0.h"

// guess: signals the owned semaphore once.
int Functionebaaf0(SemaphoreOwner* owner)
{
    return ReleaseSemaphore(owner->holder->handle, 1, nullptr);
}
