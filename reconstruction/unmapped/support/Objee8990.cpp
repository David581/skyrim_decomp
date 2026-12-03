// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x317c10 (unmapped/support/Obj317c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xee8990 Objee8990::~Objee8990
// CI hash: 0xee8990 ??1Objee8990@@UEAA@XZ
#include "Objee8990.h"

// Guess: release the owned heap buffer on destruction.
Objee8990::~Objee8990()
{
    FreeBufferee8990(m_buffer);
}
