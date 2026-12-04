// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1023380 Obj1023380::~Obj1023380
// CI hash: 0x1023380 ??1Obj1023380@@QEAA@XZ
#include "Obj1023380.h"

// guess: same compiled code as matched 0xec2810 apart from relocated fields; its role here is not established.
Obj1023380::~Obj1023380()
{
    if (void* memory = block) {
        Free(memory);
    }
}
