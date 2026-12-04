// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x102a6b0 Obj102a6b0::~Obj102a6b0
// CI hash: 0x102a6b0 ??1Obj102a6b0@@QEAA@XZ
#include "Obj102a6b0.h"

// guess: same compiled code as matched 0xec2810 apart from relocated fields; its role here is not established.
Obj102a6b0::~Obj102a6b0()
{
    if (void* memory = block) {
        Free(memory);
    }
}
