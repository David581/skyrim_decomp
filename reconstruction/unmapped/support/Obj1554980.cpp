// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1554980 Obj1554980::~Obj1554980
// CI hash: 0x1554980 ??1Obj1554980@@UEAA@XZ
#include "Obj1554980.h"

// Guess: release the owned heap buffer on destruction.
Obj1554980::~Obj1554980()
{
    FreeBuffer1554980(m_buffer);
}
