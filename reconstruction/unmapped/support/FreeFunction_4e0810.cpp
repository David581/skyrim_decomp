// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4e0810 Function4e0810
// Adapted bodies: none
#include "FreeFunction_4e0810.h"

// guess: releases a reference-counted pointer and destroys the object when the last reference drops.
void Function4e0810(const Holder4e0810* a_holder)
{
	RefCounted4e0810* obj = a_holder->unk00;
	if (obj != nullptr) {
		// Atomically decrement the shared reference count.
		if (_InterlockedExchangeAdd(&obj->unk08, -1) == 1) {
			obj->Unk_03(1u);
		}
	}
}
