// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x15549b0 Obj15549b0::~Obj15549b0
// CI hash: 0x15549b0 ??1Obj15549b0@@UEAA@XZ
#include "Obj15549b0.h"

// Guess: release the owned heap buffer on destruction.
Obj15549b0::~Obj15549b0()
{
    FreeBuffer15549b0(m_buffer);
}
