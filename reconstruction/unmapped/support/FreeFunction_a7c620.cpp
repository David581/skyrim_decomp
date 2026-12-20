// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa7c620 Functiona7c620
// Adapted bodies: none
#include "FreeFunction_a7c620.h"

// guess: release owned heap buffer when allocated and marked with ownership flag
void Functiona7c620(Buffer_a7c620* a_self)
{
	if (a_self->unk00 != nullptr && (a_self->unk08 & 3u) == 1u) {
		free(a_self->unk00);
	}
}
