// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12d6f0 Function12d6f0
// Adapted bodies: none
#include "FreeFunction_12d6f0.h"

// guess: invokes the stored callable object or throws a bad function call error when empty.
void Function12d6f0(const Wrapper12d6f0* a_self)
{
	if (a_self->unk38 == nullptr) {
		std::_Xbad_function_call();
	}
	a_self->unk38->Unk_02();
}
