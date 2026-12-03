// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x660890 (unmapped/support/Obj660890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x660920 Obj660920::Function660920
// CI hash: 0x660920 ?Function660920@Obj660920@@QEAAXXZ
#include "Obj660920.h"

// Forgets the current object, then refreshes.
void Obj660920::Function660920()
{
    s_current660920 = nullptr;
    Refresh660920();
}
