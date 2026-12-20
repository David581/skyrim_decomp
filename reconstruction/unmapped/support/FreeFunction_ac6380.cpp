// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xac6380 Functionac6380
// Adapted bodies: none
#include "FreeFunction_ac6380.h"

// guess: Populate descriptor fields with fixed size and byte flag values.
int Functionac6380(const void*, const void*, const void*, Infoac6380* a_out)
{
	a_out->unk00 = 8u;
	a_out->unk08 = 8u;
	a_out->unk0C = 1u;
	a_out->unk0D = 1u;
	return 0;
}
