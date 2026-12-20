// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x502910 Function502910
// Adapted bodies: none
#include "FreeFunction_502910.h"

// guess: releases a reference-counted pointer and destroys the object when the last reference drops.
void Function502910(const Holder502910* a_holder)
{
	RefCounted502910* obj = a_holder->unk00;
	if (obj != nullptr) {
		// Atomically decrement the shared reference count.
		if (_InterlockedExchangeAdd(&obj->unk08, -1) == 1) {
			obj->Unk_03(1u);
		}
	}
}
