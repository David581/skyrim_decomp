// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xac6020 Functionac6020
// Adapted bodies: none
#include "FreeFunction_ac6020.h"

// guess: Populate descriptor fields with fixed size and byte flag values.
int Functionac6020(const void*, const void*, const void*, Infoac6020* a_out)
{
	a_out->unk00 = 16u;
	a_out->unk08 = 8u;
	a_out->unk0C = 1u;
	a_out->unk0D = 1u;
	return 0;
}
