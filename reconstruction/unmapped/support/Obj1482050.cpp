// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128b7b0 (unmapped/support/Obj128b7b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1482050 Obj1482050::Function1482050
// CI hash: 0x1482050 ?Function1482050@Obj1482050@@QEAAAEAV1@PEBD@Z
#include "Obj1482050.h"

// Assigns the text together with its terminating zero and returns this object.
Obj1482050& Obj1482050::Function1482050(const char* a_text)
{
    Assign1482050(a_text, Length1482050(a_text) + 1);
    return *this;
}
