// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128b7b0 (unmapped/support/Obj128b7b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x141d8b0 Obj141d8b0::Function141d8b0
// CI hash: 0x141d8b0 ?Function141d8b0@Obj141d8b0@@QEAAAEAV1@PEBD@Z
#include "Obj141d8b0.h"

// Assigns the text together with its terminating zero and returns this object.
Obj141d8b0& Obj141d8b0::Function141d8b0(const char* a_text)
{
    Assign141d8b0(a_text, Length141d8b0(a_text) + 1);
    return *this;
}
