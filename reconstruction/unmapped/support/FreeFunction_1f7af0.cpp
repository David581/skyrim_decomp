// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1f7af0 Function1f7af0
// Adapted bodies: none
#include "FreeFunction_1f7af0.h"

// guess: forwards the call to the owned object's third virtual method without propagating exceptions.
// noexcept: the target's exception data has a terminate state covering this call
void Function1f7af0(const Holder1f7af0* a_self) noexcept
{
	a_self->unk00->Unk_02();
}
