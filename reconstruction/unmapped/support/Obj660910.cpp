// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x660890 (unmapped/support/Obj660890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x660910 Obj660910::Function660910
// CI hash: 0x660910 ?Function660910@Obj660910@@QEAAXXZ
#include "Obj660910.h"

// Forgets the current object, then refreshes.
void Obj660910::Function660910()
{
    s_current660910 = nullptr;
    Refresh660910();
}
