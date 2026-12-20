// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xec8ed0 (unmapped/support/FreeFunction_ec8ed0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x128efa0 Function128efa0
#include "FreeFunction_128efa0.h"

// guess: returns the given pointer unchanged, or the pinned shared default object when it is empty.
Target128efa0* Function128efa0(Target128efa0* a_object)
{
    return a_object == nullptr ? &g_default331b430 : a_object;
}
