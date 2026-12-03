// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xee8960 Objee8960::~Objee8960
// CI hash: 0xee8960 ??1Objee8960@@UEAA@XZ
#include "Objee8960.h"

// Guess: release the owned heap buffer on destruction.
Objee8960::~Objee8960()
{
    FreeBufferee8960(m_buffer);
}
