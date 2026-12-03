// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xfa3c50 Objfa3c50::~Objfa3c50
// CI hash: 0xfa3c50 ??1Objfa3c50@@UEAA@XZ
#include "Objfa3c50.h"

// Guess: release the owned heap buffer on destruction.
Objfa3c50::~Objfa3c50()
{
    FreeBufferfa3c50(m_buffer);
}
