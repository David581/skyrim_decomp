// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb7a1d0 Functionb7a1d0
// Adapted bodies: none
#include "FreeFunction_b7a1d0.h"

// guess: writes a fixed entry count and byte size when enabled, otherwise zeroes the span
void Functionb7a1d0(const Ownerb7a1d0* a_self, bool a_flag, SpanOutb7a1d0* a_out)
{
	(void)a_self;
	if (a_flag) {
		a_out->unk04 = 1u;
		a_out->unk00 = 8u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
