// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128b7b0 (unmapped/support/Obj128b7b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13e3ff0 Obj13e3ff0::Function13e3ff0
// CI hash: 0x13e3ff0 ?Function13e3ff0@Obj13e3ff0@@QEAAAEAV1@PEBD@Z
#include "Obj13e3ff0.h"

// Assigns the text together with its terminating zero and returns this object.
Obj13e3ff0& Obj13e3ff0::Function13e3ff0(const char* a_text)
{
    Assign13e3ff0(a_text, Length13e3ff0(a_text) + 1);
    return *this;
}
