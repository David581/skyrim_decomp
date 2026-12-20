// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb75fc0 Functionb75fc0
// Adapted bodies: none
#include "FreeFunction_b75fc0.h"

// guess: writes a fixed entry count and byte size when enabled, otherwise zeroes the span
void Functionb75fc0(const Ownerb75fc0* a_self, bool a_flag, SpanOutb75fc0* a_out)
{
	(void)a_self;
	if (a_flag) {
		a_out->unk04 = 3u;
		a_out->unk00 = 24u;
		return;
	}
	std::memset(a_out, 0, sizeof(*a_out));
}
