// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x128d440 (unmapped/support/Obj128d440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134aac0 Obj134aac0::Function134aac0
// CI hash: 0x134aac0 ?Function134aac0@Obj134aac0@@QEAAXPEBD@Z
#include "Obj134aac0.h"

// Assigns the text together with its terminating zero.
void Obj134aac0::Function134aac0(const char* a_text)
{
    Assign134aac0(a_text, Length134aac0(a_text) + 1);
}
