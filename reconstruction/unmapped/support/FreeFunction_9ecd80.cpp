// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x9ecd80 Function9ecd80
// Adapted bodies: none
#include "FreeFunction_9ecd80.h"

// guess: release a reference-counted object of thirty-two bytes when its count reaches zero
void Function9ecd80(RefHolder_9ecd80* a_self)
{
	RefObject_9ecd80* const object = a_self->unk00;
	if (object != nullptr) {
		// decrement shared reference count atomically
		if (_InterlockedExchangeAdd(&object->unk00, -1) == 1) {
			Delete15a743c_9ecd80(object, 32u);
		}
	}
}
