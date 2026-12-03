// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x660890 (unmapped/support/Obj660890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x660900 Obj660900::Function660900
// CI hash: 0x660900 ?Function660900@Obj660900@@QEAAXXZ
#include "Obj660900.h"

// Forgets the current object, then refreshes.
void Obj660900::Function660900()
{
    s_current660900 = nullptr;
    Refresh660900();
}
