// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xeee240 Objeee240::~Objeee240
// CI hash: 0xeee240 ??1Objeee240@@UEAA@XZ
#include "Objeee240.h"

// Guess: release the owned heap buffer on destruction.
Objeee240::~Objeee240()
{
    FreeBuffereee240(m_buffer);
}
