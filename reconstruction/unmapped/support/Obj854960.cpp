// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x854960 Obj854960::~Obj854960
// CI hash: 0x854960 ??1Obj854960@@UEAA@XZ
#include "Obj854960.h"

// Guess: release the owned heap buffer on destruction.
Obj854960::~Obj854960()
{
    FreeBuffer854960(m_buffer);
}
