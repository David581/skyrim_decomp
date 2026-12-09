// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4e5810 (unmapped/support/Obj4e5810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4eb990 Obj4eb990::Obj4eb990
// CI hash: 0x4eb990 ??0Obj4eb990@@QEAA@XZ
#include "Obj4eb990.h"
#include <cstring>

// guess: same compiled code as matched 0x4e5810 apart from relocated fields; its role here is not established.
Obj4eb990::Obj4eb990() :
    value(-1.0f)
{
    std::memset(slots, 0, sizeof(slots));
}
