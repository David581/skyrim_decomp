// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaad080 Functionaad080
// Adapted bodies: none
#include "FreeFunction_aad080.h"

// guess: call the virtual read method, store the result, and report whether end-of-stream was returned
std::int32_t Functionaad080(Stream_aad080* a_self)
{
	const std::int32_t result = a_self->Unk_11();
	a_self->unk10 = result;
	return result == -1 ? 1 : 0;
}
