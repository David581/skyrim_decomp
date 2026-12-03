// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc3990 Objdc3990::Functiondc3990
// CI hash: 0xdc3990 ?Functiondc3990@Objdc3990@@QEAAXXZ
#include "Objdc3990.h"

// Releases the value and marks it empty.
void Objdc3990::Functiondc3990()
{
    Valuedc3990* const target = value;
    target->Release();
    target->type = 0;
}
