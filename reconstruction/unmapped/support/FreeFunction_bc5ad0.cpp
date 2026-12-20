// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbc5ad0 Functionbc5ad0
// Adapted bodies: none
#include "FreeFunction_bc5ad0.h"

// guess: invokes a stored callback with its context pointer and argument when both are non-null
void Functionbc5ad0(Statebc5ad0* a_self, void* a_arg)
{
    if (a_self->unk90 != nullptr && a_self->unk88 != nullptr) {
        a_self->unk90(a_self->unk88, a_arg);
    }
}
