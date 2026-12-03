// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x6bb490 (unmapped/support/Obj6bb490): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x6bb4f0 Obj6bb4f0::Function6bb4f0
// CI hash: 0x6bb4f0 ?Function6bb4f0@Obj6bb4f0@@QEBAPEAX_JPEAX@Z
#include "Obj6bb4f0.h"

// Calls the callback with the key moved by the stored offset.
void* Obj6bb4f0::Function6bb4f0(std::intptr_t a_key, void* a_arg) const
{
    return callback(a_key + offset, a_arg);
}
