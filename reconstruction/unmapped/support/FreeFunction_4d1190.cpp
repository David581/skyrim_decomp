// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4d1190 Function4d1190
// Adapted bodies: none
#include "FreeFunction_4d1190.h"

// guess: calls the global cleanup or update helper on a singleton instance without throwing.
// noexcept: the target's exception data has a terminate state covering this call
void Function4d1190() noexcept
{
	Helperce3510(&g_obj31ecc80);
}
