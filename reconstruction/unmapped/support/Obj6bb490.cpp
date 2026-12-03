// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6bb490 Obj6bb490::Function6bb490
// CI hash: 0x6bb490 ?Function6bb490@Obj6bb490@@QEBAPEAX_JPEAX@Z
// Adapted bodies: none.
#include "Obj6bb490.h"

// Calls the callback with the key moved by the stored offset.
void* Obj6bb490::Function6bb490(std::intptr_t a_key, void* a_arg) const
{
    return callback(a_key + offset, a_arg);
}
