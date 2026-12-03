// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1507050 Obj1507050::~Obj1507050
// CI hash: 0x1507050 ??1Obj1507050@@UEAA@XZ
#include "Obj1507050.h"

// Guess: release the owned heap buffer on destruction.
Obj1507050::~Obj1507050()
{
    FreeBuffer1507050(m_buffer);
}
