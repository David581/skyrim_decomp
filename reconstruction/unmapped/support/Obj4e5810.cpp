// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e5810 Obj4e5810::Obj4e5810
// CI hash: 0x4e5810 ??0Obj4e5810@@QEAA@XZ
// Adapted bodies: none.
#include "Obj4e5810.h"

#include <cstring>

Obj4e5810::Obj4e5810() :
    value(-1.0f)
{
    std::memset(slots, 0, sizeof(slots));
}
