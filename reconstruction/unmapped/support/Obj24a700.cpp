// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24a700 Obj24a700::operator!=
// CI hash: 0x24a700 ??9Obj24a700@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj24a700.h"
bool Obj24a700::operator!=(const Obj24a700& a_other) const
{
    return unk00 != a_other.unk00;
}
