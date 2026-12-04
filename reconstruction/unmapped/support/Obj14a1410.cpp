// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14a1410 Obj14a1410::~Obj14a1410
// CI hash: 0x14a1410 ??1Obj14a1410@@QEAA@XZ
#include "Obj14a1410.h"

// guess: same compiled code as matched 0xec2810 apart from relocated fields; its role here is not established.
Obj14a1410::~Obj14a1410()
{
    if (void* memory = block) {
        Free(memory);
    }
}
