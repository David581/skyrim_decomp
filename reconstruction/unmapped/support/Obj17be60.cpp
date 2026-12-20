// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17be60 Obj17be60::operator!=
// CI hash: 0x17be60 ??9Obj17be60@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj17be60.h"
bool Obj17be60::operator!=(const Obj17be60& a_other) const
{
    return unk00 != a_other.unk00;
}
