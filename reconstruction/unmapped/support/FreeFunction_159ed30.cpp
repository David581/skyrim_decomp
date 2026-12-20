// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x159ed30 Function159ed30
// Adapted bodies: none
#include "FreeFunction_159ed30.h"

// guess: invokes the callback at offset 0x18 on the base pointer adjusted by the signed offset at 0x20.
void Function159ed30(const Delegate159ed30* a_self)
{
    a_self->unk18(a_self->unk10 + a_self->unk20);
}
