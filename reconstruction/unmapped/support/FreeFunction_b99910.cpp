// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb99910 Functionb99910
// Adapted bodies: none
#include "FreeFunction_b99910.h"

// guess: forwards a call to a stored target interface while passing the preceding slot pointer
void Functionb99910(Slot24b99910* a_self, void* a_arg)
{
    a_self->unk10->Unk_03(a_arg, a_self - 1);
}
