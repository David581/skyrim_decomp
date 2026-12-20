// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12a5fa0 Function12a5fa0
// Adapted bodies: none
#include "FreeFunction_12a5fa0.h"

// guess: destroys any stored callable target, clears the slot, and returns -1.
std::int64_t Function12a5fa0(void* unusedA, void* unusedB, CallableBox12a5fa0* box)
{
    (void)unusedA;
    (void)unusedB;
    if (box->target)
    {
        box->target->Destroy(reinterpret_cast<void*>(box->target) != reinterpret_cast<void*>(box));
        box->target = nullptr;
    }
    return -1;
}
