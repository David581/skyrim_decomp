// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x9ecda0 Function9ecda0
// Adapted bodies: none
#include "FreeFunction_9ecda0.h"

// guess: release a reference-counted object of twenty-four bytes when its count reaches zero
void Function9ecda0(RefHolder_9ecda0* a_self)
{
	RefObject_9ecda0* const object = a_self->unk00;
	if (object != nullptr) {
		// decrement shared reference count atomically
		if (_InterlockedExchangeAdd(&object->unk00, -1) == 1) {
			Delete15a743c_9ecda0(object, 24u);
		}
	}
}
