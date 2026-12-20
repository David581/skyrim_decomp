// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb6d1a0 Functionb6d1a0
// Adapted bodies: none
#include "FreeFunction_b6d1a0.h"

// guess: checks whether two adjacent floating-point fields on the object are equal
bool Functionb6d1a0(const Stateb6d1a0* a_self)
{
	return a_self->unk28 == a_self->unk24;
}
