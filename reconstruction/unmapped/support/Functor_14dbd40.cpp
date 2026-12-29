// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14dbd40 Functor_14dbd40::~Functor_14dbd40
// Adapted bodies: none.
#include "Functor_14dbd40.h"

// Releases the owned output object before invoking the base destructor.
Functor_14dbd40::~Functor_14dbd40()
{
    if (owner.heap != nullptr && owner.output != nullptr) {
        owner.output->~Output_14dbd40();
        owner.heap->Deallocate(owner.output);
        owner.output = nullptr;
    }
}
