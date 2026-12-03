// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128b7b0 Obj128b7b0::Function128b7b0
// CI hash: 0x128b7b0 ?Function128b7b0@Obj128b7b0@@QEAAAEAV1@PEBD@Z
// Adapted bodies: none.
#include "Obj128b7b0.h"

// Assigns the text together with its terminating zero and returns this object.
Obj128b7b0& Obj128b7b0::Function128b7b0(const char* a_text)
{
    Assign128b7b0(a_text, Length128b7b0(a_text) + 1);
    return *this;
}
