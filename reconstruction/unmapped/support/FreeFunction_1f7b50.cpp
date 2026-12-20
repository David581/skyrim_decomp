// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1f7b50 Function1f7b50
// Adapted bodies: none
#include "FreeFunction_1f7b50.h"

// guess: invokes virtual slot one on the third parameter when non-null, returning false otherwise.
bool Function1f7b50(const void*, const void*, Target1f7b50* a_target)
{
    if (a_target != nullptr) {
        return a_target->Unk_01();
    }
    return false;
}
