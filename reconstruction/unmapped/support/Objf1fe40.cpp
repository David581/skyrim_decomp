// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf1fe40 Objf1fe40::~Objf1fe40
// CI hash: 0xf1fe40 ??1Objf1fe40@@UEAA@XZ
#include "Objf1fe40.h"

// Guess: release the owned heap buffer on destruction.
Objf1fe40::~Objf1fe40()
{
    FreeBufferf1fe40(m_buffer);
}
