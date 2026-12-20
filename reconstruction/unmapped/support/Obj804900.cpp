// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x804900 Obj804900::operator!=
// CI hash: 0x804900 ??9Obj804900@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj804900.h"
bool Obj804900::operator!=(const Obj804900& a_other) const
{
    return unk00 != a_other.unk00;
}
