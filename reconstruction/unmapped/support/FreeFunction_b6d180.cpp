// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb6d180 Functionb6d180
// Adapted bodies: none
#include "FreeFunction_b6d180.h"

// guess: checks whether two floating-point fields on the object are equal
bool Functionb6d180(const Stateb6d180* a_self)
{
	return a_self->unk24 == a_self->unk30;
}
