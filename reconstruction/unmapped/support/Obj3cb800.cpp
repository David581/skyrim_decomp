// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3cb800 Obj3cb800::operator!=
// CI hash: 0x3cb800 ??9Obj3cb800@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj3cb800.h"
bool Obj3cb800::operator!=(const Obj3cb800& a_other) const
{
    return unk00 != a_other.unk00;
}
