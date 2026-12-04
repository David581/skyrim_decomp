// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xec2810 (unmapped/support/Objec2810): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x125ccd0 Obj125ccd0::~Obj125ccd0
// CI hash: 0x125ccd0 ??1Obj125ccd0@@QEAA@XZ
#include "Obj125ccd0.h"

// guess: same compiled code as matched 0xec2810 apart from relocated fields; its role here is not established.
Obj125ccd0::~Obj125ccd0()
{
    if (void* memory = block) {
        Free(memory);
    }
}
