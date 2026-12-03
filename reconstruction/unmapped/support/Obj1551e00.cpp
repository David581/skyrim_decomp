// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1551e00 Obj1551e00::~Obj1551e00
// CI hash: 0x1551e00 ??1Obj1551e00@@UEAA@XZ
#include "Obj1551e00.h"

// Guess: release the owned heap buffer on destruction.
Obj1551e00::~Obj1551e00()
{
    FreeBuffer1551e00(m_buffer);
}
