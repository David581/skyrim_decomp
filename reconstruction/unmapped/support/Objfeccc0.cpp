// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xfeccc0 Objfeccc0::~Objfeccc0
// CI hash: 0xfeccc0 ??1Objfeccc0@@UEAA@XZ
#include "Objfeccc0.h"

// Guess: release the owned heap buffer on destruction.
Objfeccc0::~Objfeccc0()
{
    FreeBufferfeccc0(m_buffer);
}
