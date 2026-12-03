// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x152b250 Obj152b250::~Obj152b250
// CI hash: 0x152b250 ??1Obj152b250@@UEAA@XZ
#include "Obj152b250.h"

// Guess: release the owned heap buffer on destruction.
Obj152b250::~Obj152b250()
{
    FreeBuffer152b250(m_buffer);
}
