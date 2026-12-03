// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128b7b0 (unmapped/support/Obj128b7b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1384230 Obj1384230::Function1384230
// CI hash: 0x1384230 ?Function1384230@Obj1384230@@QEAAAEAV1@PEBD@Z
#include "Obj1384230.h"

// Assigns the text together with its terminating zero and returns this object.
Obj1384230& Obj1384230::Function1384230(const char* a_text)
{
    Assign1384230(a_text, Length1384230(a_text) + 1);
    return *this;
}
