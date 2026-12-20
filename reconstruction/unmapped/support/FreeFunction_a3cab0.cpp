// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa3cab0 Functiona3cab0
// Adapted bodies: none
#include "FreeFunction_a3cab0.h"

// guess: query a signed sixteen-bit value from the global manager and widen it to thirty-two bits
std::int32_t Functiona3cab0(const void* a_arg1, const void* a_arg2, void* a_arg3)
{
	(void)a_arg1;
	(void)a_arg2;
	return static_cast<std::int32_t>(Helper1a49f0_a3cab0(g_manager_a3cab0, a_arg3));
}
