// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x4b0180 Obj4b0180::~Obj4b0180
// CI hash: 0x4b0180 ??1Obj4b0180@@UEAA@XZ
#include "Obj4b0180.h"

// Guess: release the owned heap buffer on destruction.
Obj4b0180::~Obj4b0180()
{
    FreeBuffer4b0180(m_buffer);
}
