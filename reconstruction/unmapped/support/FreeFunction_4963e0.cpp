// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4963e0 Function4963e0
// Adapted bodies: none
#include "FreeFunction_4963e0.h"

// guess: records a flag when bit three of the item flags is set and forwards the item to the target.
void Function4963e0(State4963e0* a_self, Target4963e0* a_target, const Wrapper4963e0* a_item)
{
	if (TestBit4963e0(a_item->unk00->unk18->unk24, 3u)) {
		a_self->unk08 = 1;
	}
	a_target->Unk_12(a_item);
}
