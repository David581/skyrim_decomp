// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf6a6c0 Objf6a6c0::~Objf6a6c0
// CI hash: 0xf6a6c0 ??1Objf6a6c0@@UEAA@XZ
#include "Objf6a6c0.h"

// Guess: release the owned heap buffer on destruction.
Objf6a6c0::~Objf6a6c0()
{
    FreeBufferf6a6c0(m_buffer);
}
