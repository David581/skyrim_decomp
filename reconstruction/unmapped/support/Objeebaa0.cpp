// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xeebaa0 Objeebaa0::~Objeebaa0
// CI hash: 0xeebaa0 ??1Objeebaa0@@UEAA@XZ
#include "Objeebaa0.h"

// Guess: release the owned heap buffer on destruction.
Objeebaa0::~Objeebaa0()
{
    FreeBuffereebaa0(m_buffer);
}
