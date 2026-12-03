// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf3e1f0 Objf3e1f0::~Objf3e1f0
// CI hash: 0xf3e1f0 ??1Objf3e1f0@@UEAA@XZ
#include "Objf3e1f0.h"

// Guess: release the owned heap buffer on destruction.
Objf3e1f0::~Objf3e1f0()
{
    FreeBufferf3e1f0(m_buffer);
}
