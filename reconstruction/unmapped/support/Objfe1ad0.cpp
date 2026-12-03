// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xfe1ad0 Objfe1ad0::~Objfe1ad0
// CI hash: 0xfe1ad0 ??1Objfe1ad0@@UEAA@XZ
#include "Objfe1ad0.h"

// Guess: release the owned heap buffer on destruction.
Objfe1ad0::~Objfe1ad0()
{
    FreeBufferfe1ad0(m_buffer);
}
