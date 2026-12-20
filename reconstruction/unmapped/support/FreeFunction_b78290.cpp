// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb78290 Functionb78290
// Adapted bodies: none
#include "FreeFunction_b78290.h"

// guess: writes the object's element count and byte size when enabled, otherwise zeroes the span
void Functionb78290(const Ownerb78290* a_self, bool a_flag, SpanOutb78290* a_out)
{
	if (a_flag) {
		const std::uint32_t count = a_self->unk38;
		a_out->unk04 = count;
		a_out->unk00 = count * 8u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
