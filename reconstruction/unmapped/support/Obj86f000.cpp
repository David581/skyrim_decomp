// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1edc50 (unmapped/support/Obj1edc50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x86f000 Obj86f000::~Obj86f000
// CI hash: 0x86f000 ??1Obj86f000@@UEAA@XZ
#include "Obj86f000.h"

// guess: same compiled code as matched 0x1edc50 apart from relocated fields; its role here is not established.
Obj86f000::~Obj86f000()
{
    if (void* memory = block) {
        Free(memory);
    }
}
