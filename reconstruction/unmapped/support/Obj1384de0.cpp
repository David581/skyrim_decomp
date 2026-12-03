// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d440 (unmapped/support/Obj128d440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1384de0 Obj1384de0::Function1384de0
// CI hash: 0x1384de0 ?Function1384de0@Obj1384de0@@QEAAXPEBD@Z
#include "Obj1384de0.h"

// Assigns the text together with its terminating zero.
void Obj1384de0::Function1384de0(const char* a_text)
{
    Assign1384de0(a_text, Length1384de0(a_text) + 1);
}
