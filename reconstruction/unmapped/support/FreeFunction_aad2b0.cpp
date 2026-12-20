// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaad2b0 Functionaad2b0
// Adapted bodies: none
#include "FreeFunction_aad2b0.h"

// guess: seek the wrapped file stream and return nonzero on failure
std::int32_t Functionaad2b0(FileWrapper_aad2b0* a_self, long a_offset, int a_origin)
{
	return std::fseek(a_self->unk10, a_offset, a_origin) != 0 ? 1 : 0;
}
