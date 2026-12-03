// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d440 (unmapped/support/Obj128d440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12fd9b0 Obj12fd9b0::Function12fd9b0
// CI hash: 0x12fd9b0 ?Function12fd9b0@Obj12fd9b0@@QEAAXPEBD@Z
#include "Obj12fd9b0.h"

// Assigns the text together with its terminating zero.
void Obj12fd9b0::Function12fd9b0(const char* a_text)
{
    Assign12fd9b0(a_text, Length12fd9b0(a_text) + 1);
}
