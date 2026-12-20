// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x4d1190 (unmapped/support/FreeFunction_4d1190): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11c1290 Function11c1290
#include "FreeFunction_11c1290.h"

// guess: calls the global cleanup or update helper on a singleton instance without throwing.
// noexcept: the target's exception data has a terminate state covering this call
void Function11c1290() noexcept
{
	Helperce3510(&g_obj31ecc80);
}
