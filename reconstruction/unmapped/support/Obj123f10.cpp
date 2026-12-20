// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x123f10 Obj123f10::operator!=
// CI hash: 0x123f10 ??9Obj123f10@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj123f10.h"
bool Obj123f10::operator!=(const Obj123f10& a_other) const
{
    return unk00 != a_other.unk00;
}
