// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaac5c0 Functionaac5c0
// Adapted bodies: none
#include "FreeFunction_aac5c0.h"

// guess: reset stream state fields and invoke the inner object virtual reset method
void Functionaac5c0(Stream_aac5c0* a_self)
{
	a_self->unk2C = -1;
	a_self->unk30 = -1;
	a_self->unk20 = 0;
	a_self->unk24 = 0;
	a_self->unk10->Unk_10();
}
