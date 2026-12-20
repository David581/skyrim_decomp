// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb75df0 Functionb75df0
// Adapted bodies: none
#include "FreeFunction_b75df0.h"

// guess: writes a fixed entry count and byte size when enabled, otherwise zeroes the span
void Functionb75df0(const Ownerb75df0* a_self, bool a_flag, SpanOutb75df0* a_out)
{
	(void)a_self;
	if (a_flag) {
		a_out->unk04 = 6u;
		a_out->unk00 = 48u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
