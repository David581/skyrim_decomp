// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb75150 Functionb75150
// Adapted bodies: none
#include "FreeFunction_b75150.h"

// guess: writes a fixed entry count and byte size when enabled, otherwise zeroes the span
void Functionb75150(const Ownerb75150* a_self, bool a_flag, SpanOutb75150* a_out)
{
	(void)a_self;
	if (a_flag) {
		a_out->unk04 = 1u;
		a_out->unk00 = 8u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
