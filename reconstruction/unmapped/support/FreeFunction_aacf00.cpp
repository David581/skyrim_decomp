// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaacf00 Functionaacf00
// Adapted bodies: none
#include "FreeFunction_aacf00.h"

// guess: seek the wrapped file stream and return nonzero on failure
std::int32_t Functionaacf00(FileWrapper_aacf00* a_self, long a_offset, int a_origin)
{
	return std::fseek(a_self->unk18, a_offset, a_origin) != 0 ? 1 : 0;
}
