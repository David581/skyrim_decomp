// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1554950 Obj1554950::~Obj1554950
// CI hash: 0x1554950 ??1Obj1554950@@UEAA@XZ
#include "Obj1554950.h"

// Guess: release the owned heap buffer on destruction.
Obj1554950::~Obj1554950()
{
    FreeBuffer1554950(m_buffer);
}
