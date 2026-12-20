// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x736d80 Function736d80
// Adapted bodies: none
#include "FreeFunction_736d80.h"

// guess: updates state from a matching object type and returns nonzero when the stored byte flag is zero.
std::uint32_t Function736d80(State736d80* a_self, Obj736d80* const* a_src)
{
	const Obj736d80* obj = *a_src;
	if (obj != nullptr && obj->unk1A == 26) {
		a_self->unk08 = static_cast<std::uint8_t>(obj->unk1BC == 1);
	}
	return a_self->unk08 == 0;
}
