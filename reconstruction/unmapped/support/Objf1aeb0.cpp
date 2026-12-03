// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf1aeb0 Objf1aeb0::~Objf1aeb0
// CI hash: 0xf1aeb0 ??1Objf1aeb0@@UEAA@XZ
#include "Objf1aeb0.h"

// Guess: release the owned heap buffer on destruction.
Objf1aeb0::~Objf1aeb0()
{
    FreeBufferf1aeb0(m_buffer);
}
