// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xac6640 Functionac6640
// Adapted bodies: none
#include "FreeFunction_ac6640.h"

// guess: Populate descriptor fields with fixed size and byte flag values.
int Functionac6640(const void*, const void*, const void*, Infoac6640* a_out)
{
	a_out->unk00 = 24u;
	a_out->unk08 = 8u;
	a_out->unk0C = 1u;
	a_out->unk0D = 1u;
	return 0;
}
