// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x575770 Function575770
// Adapted bodies: none
#include "FreeFunction_575770.h"

// guess: invokes a virtual callback on the stored target if present without throwing.
// noexcept: the target's exception data has a terminate state covering this call
void Function575770(const Holder575770* a_self) noexcept
{
	if (a_self->unk00 != nullptr) {
		a_self->unk00->Unk_69();
	}
}
