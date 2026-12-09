// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4dead0 (unmapped/support/Obj4dead0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x794880 Obj794880::~Obj794880
// CI hash: 0x794880 ??1Obj794880@@UEAA@XZ
#include "Obj794880.h"

// guess: same compiled code as matched 0x4dead0 apart from relocated fields; its role here is not established.
Obj794880::~Obj794880()
{
    s_instance794880 = nullptr;
}
