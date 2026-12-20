// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x822b30 Obj822b30::operator!=
// CI hash: 0x822b30 ??9Obj822b30@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj822b30.h"
bool Obj822b30::operator!=(const Obj822b30& a_other) const
{
    return unk00 != a_other.unk00;
}
