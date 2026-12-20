// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb635e0 Functionb635e0
// Adapted bodies: none
#include "FreeFunction_b635e0.h"

// guess: writes a fixed entry count and byte size when enabled, otherwise zeroes the span
void Functionb635e0(const Ownerb635e0* a_self, bool a_flag, SpanOutb635e0* a_out)
{
	(void)a_self;
	if (a_flag) {
		a_out->unk04 = 5u;
		a_out->unk00 = 40u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
